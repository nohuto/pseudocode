/*
 * XREFs of ?GetScaleFactor@CTileCacheLogoRWBase@@UEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180154AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetScaleFactor(CTileCacheLogoRWBase *this, enum DEVICE_SCALE_FACTOR *a2)
{
  *a2 = *(enum DEVICE_SCALE_FACTOR *)(*(_QWORD *)(*((_QWORD *)this + 1) + 112LL) + 8LL);
  return 0LL;
}
