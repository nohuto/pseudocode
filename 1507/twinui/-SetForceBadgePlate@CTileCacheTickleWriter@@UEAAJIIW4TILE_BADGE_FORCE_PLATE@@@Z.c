/*
 * XREFs of ?SetForceBadgePlate@CTileCacheTickleWriter@@UEAAJIIW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x1803236C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetForceBadgePlate@CTileCacheTickle@@UEAAJIIW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031D890 (-SetForceBadgePlate@CTileCacheTickle@@UEAAJIIW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleWriter::SetForceBadgePlate(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::SetForceBadgePlate(*(_QWORD *)(a1 + 24) + 176LL, a2, a3 - 1, a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID((CTileCacheTickleRWBase *)a1, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 352LL))(
             *(_QWORD *)(a1 + 16),
             v7,
             a4);
  return result;
}
