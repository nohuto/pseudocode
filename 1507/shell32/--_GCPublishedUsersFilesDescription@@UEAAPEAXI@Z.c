/*
 * XREFs of ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x18045AAA8
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z @ 0x180171D10 (--_ECPublishedUsersFilesDescription@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x18045C380 (-Release@CPublishedUsersFilesDescription@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x18045A8B8 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 */

CPublishedUsersFilesDescription *__fastcall CPublishedUsersFilesDescription::`scalar deleting destructor'(
        CPublishedUsersFilesDescription *this,
        char a2)
{
  CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
