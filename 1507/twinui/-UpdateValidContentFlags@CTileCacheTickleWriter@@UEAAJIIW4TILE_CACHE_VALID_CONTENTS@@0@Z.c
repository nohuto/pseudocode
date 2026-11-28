/*
 * XREFs of ?UpdateValidContentFlags@CTileCacheTickleWriter@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x180323CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateValidContentFlags@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x18031E0D0 (-UpdateValidContentFlags@CTileCacheTickle@@UEAAJIIW4TILE_CACHE_VALID_CONTENTS@@0@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleWriter::UpdateValidContentFlags(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 result; // rax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::UpdateValidContentFlags(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4, a5);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID((CTileCacheTickleRWBase *)a1, a2, &v8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 320LL))(
             *(_QWORD *)(a1 + 16),
             v8,
             a4,
             a5);
  return result;
}
