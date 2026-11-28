/*
 * XREFs of ?AddEntry@CTileCacheStartView@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x180318D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartView::AddEntry(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)(a1 - 176) + 256LL))(
           a1 - 176,
           a2,
           a3,
           a4);
}
