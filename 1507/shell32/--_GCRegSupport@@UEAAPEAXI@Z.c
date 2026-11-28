/*
 * XREFs of ??_GCRegSupport@@UEAAPEAXI@Z @ 0x18040DC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CRegSupport *__fastcall CRegSupport::`scalar deleting destructor'(CRegSupport *this, char a2)
{
  *(_QWORD *)this = &CRegSupport::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
