/*
 * XREFs of ?GetTickleIndex@CTileCacheTickleRWBase@@UEAAJIPEAI@Z @ 0x180322B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleRWBase::GetTickleIndex(
        CTileCacheTickleRWBase *this,
        unsigned int a2,
        unsigned int *a3)
{
  return CTileCacheTickle::GetTickleIndex((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3);
}
