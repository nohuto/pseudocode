/*
 * XREFs of ?GetSupportedContents@CTileCacheStartViewRWBase@@UEAAJPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180322B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetSupportedContents(
        CTileCacheStartViewRWBase *this,
        enum TILE_CACHE_VALID_CONTENTS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, enum TILE_CACHE_VALID_CONTENTS *))(**((_QWORD **)this + 1) + 56LL))(
           *((_QWORD *)this + 1),
           a2);
}
