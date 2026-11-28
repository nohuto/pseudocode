/*
 * XREFs of ?IsInMemory@CTileCacheLogoRWBase@@UEAAJIPEAH@Z @ 0x180322D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::IsInMemory(CTileCacheLogoRWBase *this, unsigned int a2, int *a3)
{
  return CTileCacheStartView::IsInMemory((CTileCacheStartView *)(*((_QWORD *)this + 1) + 176LL), a2, a3);
}
