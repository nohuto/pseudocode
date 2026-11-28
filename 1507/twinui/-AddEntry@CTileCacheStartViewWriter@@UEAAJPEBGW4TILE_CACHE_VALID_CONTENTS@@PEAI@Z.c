/*
 * XREFs of ?AddEntry@CTileCacheStartViewWriter@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x180321A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::AddEntry(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) + 144LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3,
           a4);
}
