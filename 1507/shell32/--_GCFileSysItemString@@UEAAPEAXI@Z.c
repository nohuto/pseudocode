/*
 * XREFs of ??_GCFileSysItemString@@UEAAPEAXI@Z @ 0x18043A6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 */

CFileSysItemString *__fastcall CFileSysItemString::`scalar deleting destructor'(CFileSysItemString *this, char a2)
{
  CFileSysItemString::~CFileSysItemString(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
