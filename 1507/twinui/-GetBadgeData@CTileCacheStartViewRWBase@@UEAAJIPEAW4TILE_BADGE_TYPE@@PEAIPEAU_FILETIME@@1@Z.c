/*
 * XREFs of ?GetBadgeData@CTileCacheStartViewRWBase@@UEAAJIPEAW4TILE_BADGE_TYPE@@PEAIPEAU_FILETIME@@1@Z @ 0x180321CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetBadgeData(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        enum TILE_BADGE_TYPE *a3,
        unsigned int *a4,
        struct _FILETIME *a5,
        unsigned int *a6)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, enum TILE_BADGE_TYPE *, unsigned int *))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                                            + 312LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3,
           a4);
}
