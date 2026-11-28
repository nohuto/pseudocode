/*
 * XREFs of ?GetValidContentFlags@CTileCacheStartViewRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180322B70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetValidContentFlags(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, enum TILE_CACHE_VALID_CONTENTS *))(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 176LL)
                                                                                      + 328LL))(
           *((_QWORD *)this + 1) + 176LL,
           a2,
           a3);
}
