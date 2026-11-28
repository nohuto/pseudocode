/*
 * XREFs of ?GetEntrySizedForFlags@CTileCacheStartViewRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1803221F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::GetEntrySizedForFlags(
        CTileCacheStartViewRWBase *this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, enum TILE_CACHE_VALID_CONTENTS *))(**((_QWORD **)this + 1) + 104LL))(
           *((_QWORD *)this + 1),
           a2,
           a3);
}
