/*
 * XREFs of ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800F2D4C
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800F2D20 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1800F1D00 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

CShellUrl *__fastcall CShellUrl::`scalar deleting destructor'(CShellUrl *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  v2 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v2);
  SafeRelease<IShellFolder3>((__int64 *)this + 14);
  g_pfn_DPA_DestroyCallback(*((HDPA *)this + 10), DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  CZeroInitNew::operator delete(this);
  return this;
}
