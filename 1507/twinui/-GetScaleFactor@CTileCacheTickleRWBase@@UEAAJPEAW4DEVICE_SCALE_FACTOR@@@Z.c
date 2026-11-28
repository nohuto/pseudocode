/*
 * XREFs of ?GetScaleFactor@CTileCacheTickleRWBase@@UEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180154AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleRWBase::GetScaleFactor(CTileCacheTickleRWBase *this, enum DEVICE_SCALE_FACTOR *a2)
{
  *a2 = *(enum DEVICE_SCALE_FACTOR *)(*(_QWORD *)(*((_QWORD *)this + 3) + 112LL) + 8LL);
  return 0LL;
}
