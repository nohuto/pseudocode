/*
 * XREFs of ?GetForceBadgePlate@CTileCacheStartViewRWBase@@UEAAJIPEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x1803223D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetForceBadgePlate(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        enum TILE_BADGE_FORCE_PLATE *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, enum TILE_BADGE_FORCE_PLATE *))(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                               + 176LL)
                                                                                   + 360LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
