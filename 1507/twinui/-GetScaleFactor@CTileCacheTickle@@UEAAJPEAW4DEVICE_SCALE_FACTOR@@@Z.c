/*
 * XREFs of ?GetScaleFactor@CTileCacheTickle@@UEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180154880
 * Callers:
 *     ?GetScaleFactor@CTileCacheTickle@@WLA@EAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180154870 (-GetScaleFactor@CTileCacheTickle@@WLA@EAAJPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickle::GetScaleFactor(CTileCacheTickle *this, enum DEVICE_SCALE_FACTOR *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(enum DEVICE_SCALE_FACTOR *)(*((_QWORD *)this + 14) + 8LL);
  return result;
}
