/*
 * XREFs of ?SetBadgeData@CTileCacheStartViewWriter@@UEAAJIW4TILE_BADGE_TYPE@@IU_FILETIME@@I@Z @ 0x180323270
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::SetBadgeData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, int))(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                              + 176LL)
                                                                                  + 304LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3,
           a4,
           a5,
           a6);
}
