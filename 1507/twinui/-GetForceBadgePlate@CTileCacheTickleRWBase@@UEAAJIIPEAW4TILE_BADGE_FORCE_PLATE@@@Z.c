/*
 * XREFs of ?GetForceBadgePlate@CTileCacheTickleRWBase@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x180322430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetForceBadgePlate@CTileCacheTickle@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031A480 (-GetForceBadgePlate@CTileCacheTickle@@UEAAJIIPEAW4TILE_BADGE_FORCE_PLATE@@@Z.c)
 *     ?_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z @ 0x180323D74 (-_GetStartViewCacheIDFromTickleCacheID@CTileCacheTickleRWBase@@IEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileCacheTickleRWBase::GetForceBadgePlate(
        CTileCacheTickleRWBase *this,
        unsigned int a2,
        int a3,
        enum TILE_BADGE_FORCE_PLATE *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
    return CTileCacheTickle::GetForceBadgePlate((CTileCacheTickle *)(*((_QWORD *)this + 3) + 176LL), a2, a3 - 1, a4);
  result = CTileCacheTickleRWBase::_GetStartViewCacheIDFromTickleCacheID(this, a2, &v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, enum TILE_BADGE_FORCE_PLATE *))(**((_QWORD **)this + 2) + 360LL))(
             *((_QWORD *)this + 2),
             v7,
             a4);
  return result;
}
