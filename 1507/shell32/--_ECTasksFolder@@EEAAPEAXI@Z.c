/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x18038C8C8
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x18016D460 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x18016D470 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x18038DD40 (-Release@CTasksFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTasksFolder@@EEAA@XZ @ 0x18038C788 (--1CTasksFolder@@EEAA@XZ.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
