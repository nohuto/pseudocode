/*
 * XREFs of ??_ECFileExtension@@UEAAPEAXI@Z @ 0x180397140
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileExtension@@UEAA@XZ @ 0x180016DFC (--1CFileExtension@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CFileExtension::`vector deleting destructor'(LPVOID *this, char a2)
{
  CFileExtension::~CFileExtension(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
