/*
 * XREFs of ??_GCOtherUsersFolder@@EEAAPEAXI@Z @ 0x1801E5D40
 * Callers:
 *     ??_ECOtherUsersFolder@@GFI@EAAPEAXI@Z @ 0x180168F40 (--_ECOtherUsersFolder@@GFI@EAAPEAXI@Z.c)
 *     ??_ECOtherUsersFolder@@GHA@EAAPEAXI@Z @ 0x180168F50 (--_ECOtherUsersFolder@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x180051CFC (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

COtherUsersFolder *__fastcall COtherUsersFolder::`scalar deleting destructor'(COtherUsersFolder *this, char a2)
{
  COtherUsersFolder::~COtherUsersFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
