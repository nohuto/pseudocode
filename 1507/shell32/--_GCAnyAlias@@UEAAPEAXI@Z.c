/*
 * XREFs of ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x180251750
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800CAFD0 (--1CAnyAlias@@UEAA@XZ.c)
 */

LPVOID *__fastcall CAnyAlias::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CAnyAlias::~CAnyAlias(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
