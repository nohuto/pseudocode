/*
 * XREFs of ?GetBitmap@CTileCacheTickleRWBase@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180321DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z @ 0x180319D60 (-GetBitmap@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@PEAI1PEAPEAUHBITMAP__@@PEAH@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleRWBase::GetBitmap(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        LONG *a5,
        int *a6,
        struct TileCacheGenericEntry *a7,
        BOOL *a8)
{
  __int64 result; // rax
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::GetBitmap(
             (_DWORD *)(*(_QWORD *)(a1 + 24) + 176LL),
             a2,
             (unsigned int)(a3 - 1),
             a4,
             a5,
             a6,
             a7,
             a8);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID((CTileCacheTickleRWBase *)a1, a2, &v11);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LONG *, int *, struct TileCacheGenericEntry *, BOOL *))(**(_QWORD **)(a1 + 16) + 192LL))(
             *(_QWORD *)(a1 + 16),
             v11,
             a4,
             a5,
             a6,
             a7,
             a8);
  return result;
}
