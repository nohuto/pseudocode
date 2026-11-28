/*
 * XREFs of ??_GCWordMatch@@QEAAPEAXI@Z @ 0x18028B05C
 * Callers:
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180294460 (-Release@CWordMatch@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800C5538 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CWordMatch::`scalar deleting destructor'(LPVOID *this)
{
  *this = &CWordMatch::`vftable';
  CoTaskMemFree(this[67]);
  CZeroInitNew::operator delete(this);
  return this;
}
