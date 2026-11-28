/*
 * XREFs of ?UpdateValidContentFlags@CTileCacheStartViewWriter@@UEAAJIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x180323C70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::UpdateValidContentFlags(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) + 320LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3,
           a4);
}
