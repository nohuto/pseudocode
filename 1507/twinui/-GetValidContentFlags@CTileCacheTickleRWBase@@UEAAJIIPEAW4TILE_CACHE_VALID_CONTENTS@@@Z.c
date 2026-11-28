/*
 * XREFs of ?GetValidContentFlags@CTileCacheTickleRWBase@@UEAAJIIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180322BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetValidContentFlags@CTileCacheTickle@@UEAAJIIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031B3A0 (-GetValidContentFlags@CTileCacheTickle@@UEAAJIIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleRWBase::GetValidContentFlags(
        CTileCacheTickleRWBase *this,
        unsigned int a2,
        int a3,
        enum TILE_CACHE_VALID_CONTENTS *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::GetValidContentFlags((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3 - 1, a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, enum TILE_CACHE_VALID_CONTENTS *))(**((_QWORD **)this + 2) + 328LL))(
             *((_QWORD *)this + 2),
             v7,
             a4);
  return result;
}
