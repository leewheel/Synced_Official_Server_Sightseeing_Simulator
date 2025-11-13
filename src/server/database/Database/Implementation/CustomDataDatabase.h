/*
 * Copyright (C) 2008-2016 TrinityCore <http://www.trinitycore.org/>
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by the
 * Free Software Foundation; either version 2 of the License, or (at your
 * option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
 * more details.
 *
 * You should have received a copy of the GNU General Public License along
 * with this program. If not, see <http://www.gnu.org/licenses/>.
 */

#ifndef _CustomDataDATABASE_H
#define _CustomDataDATABASE_H

#include "MySQLConnection.h"

enum CustomDataDatabaseStatements
{
    /*  Naming standard for defines:
        {DB}_{SEL/INS/UPD/DEL/REP}_{Summary of data changed}
        When updating more than one field, consider looking at the calling function
        name for a suiting suffix.
    */
    // SELECTS
    CustomData_SEL_CREATUREEXTRA,
    CustomData_SEL_CREATUREEXTRA_TEMPLATE,
    CustomData_SEL_SERVER_SETTINGS,

    // DELETIONS
    CustomData_DEL_CREATUREEXTRA,
    CustomData_DEL_CUSTOMNPC,
    CustomData_DEL_SERVER_SETTINGS,

    // UPDATES
    CustomData_UPD_CREATUREEXTRA_TEMPLATE,

    // REPLACES
    CustomData_REP_CREATUREEXTRA,
    CustomData_REP_CUSTOMNPCDATA,
    CustomData_REP_SERVER_SETTINGS,

    MAX_CustomDataDATABASE_STATEMENTS
};

class TC_DATABASE_API CustomDataDatabaseConnection : public MySQLConnection
{
public:
    typedef CustomDataDatabaseStatements Statements;

    CustomDataDatabaseConnection(MySQLConnectionInfo& connInfo, ConnectionFlags connectionFlags);
    ~CustomDataDatabaseConnection();

    //- Loads database type specific prepared statements
    void DoPrepareStatements() override;
};

#endif
