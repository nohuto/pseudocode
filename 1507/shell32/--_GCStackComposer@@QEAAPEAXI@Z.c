/*
 * XREFs of ??_GCStackComposer@@QEAAPEAXI@Z @ 0x1804E52E0
 * Callers:
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x1804E57A0 (-Release@CStackComposer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HGDIOBJ *__fastcall CStackComposer::`scalar deleting destructor'(HGDIOBJ *this)
{
  HGDIOBJ *v2; // rsi
  int v3; // edi

  *this = &CStackComposer::`vftable';
  v2 = this + 1;
  v3 = 0;
  do
  {
    DeleteObject(*v2);
    ++v3;
    v2 += 3;
  }
  while ( (unsigned __int64)v3 < 3 );
  DeleteObject(this[14]);
  CZeroInitNew::operator delete(this);
  return this;
}
