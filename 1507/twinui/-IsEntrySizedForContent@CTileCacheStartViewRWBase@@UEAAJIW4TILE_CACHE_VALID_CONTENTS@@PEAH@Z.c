/*
 * XREFs of ?IsEntrySizedForContent@CTileCacheStartViewRWBase@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@PEAH@Z @ 0x180322D00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewRWBase::IsEntrySizedForContent(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 112LL))(
           *(_QWORD *)(a1 + 8),
           a2,
           a3,
           a4);
}
