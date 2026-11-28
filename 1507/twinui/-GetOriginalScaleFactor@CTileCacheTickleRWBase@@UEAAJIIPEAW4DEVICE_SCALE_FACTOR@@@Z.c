/*
 * XREFs of ?GetOriginalScaleFactor@CTileCacheTickleRWBase@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1803226B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A960 (-GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleRWBase::GetOriginalScaleFactor(
        CTileCacheTickleRWBase *this,
        unsigned int a2,
        int a3,
        enum DEVICE_SCALE_FACTOR *a4)
{
  __int64 result; // rax
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::GetOriginalScaleFactor((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3 - 1, a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, enum DEVICE_SCALE_FACTOR *))(**((_QWORD **)this + 2) + 168LL))(
             *((_QWORD *)this + 2),
             a2,
             a4);
  return result;
}
