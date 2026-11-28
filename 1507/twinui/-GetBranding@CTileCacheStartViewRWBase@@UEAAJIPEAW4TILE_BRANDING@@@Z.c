/*
 * XREFs of ?GetBranding@CTileCacheStartViewRWBase@@UEAAJIPEAW4TILE_BRANDING@@@Z @ 0x180321EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetBranding(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        enum TILE_BRANDING *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, enum TILE_BRANDING *))(*(_QWORD *)(*((_QWORD *)this + 1) + 176LL)
                                                                          + 344LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
