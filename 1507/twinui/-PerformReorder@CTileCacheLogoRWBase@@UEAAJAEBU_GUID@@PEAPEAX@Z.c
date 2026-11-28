/*
 * XREFs of ?PerformReorder@CTileCacheLogoRWBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180322E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::PerformReorder(CTileCacheLogoRWBase *this, const struct _GUID *a2, void **a3)
{
  return CTileCacheLogo::PerformReorder(*((_QWORD *)this + 1) + 176LL, a2, a3);
}
