/*
 * XREFs of ??_GCWordMatch@@QEAAPEAXI@Z
 * Callers:
 *     ?Release@CWordMatch@@UEAAKXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

LPVOID *__fastcall CWordMatch::`scalar deleting destructor'(LPVOID *this)
{
  *this = &CWordMatch::`vftable';
  CoTaskMemFree(this[67]);
  CZeroInitNew::operator delete(this);
  return this;
}
