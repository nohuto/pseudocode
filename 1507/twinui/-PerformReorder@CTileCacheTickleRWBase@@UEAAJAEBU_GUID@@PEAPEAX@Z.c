/*
 * XREFs of ?PerformReorder@CTileCacheTickleRWBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180322F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleRWBase::PerformReorder(
        CTileCacheTickleRWBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return CTileCacheTickle::PerformReorder(*((_QWORD *)this + 3) + 176LL, a2, a3);
}
