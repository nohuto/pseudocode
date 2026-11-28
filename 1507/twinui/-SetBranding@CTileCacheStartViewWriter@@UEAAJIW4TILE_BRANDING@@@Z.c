/*
 * XREFs of ?SetBranding@CTileCacheStartViewWriter@@UEAAJIW4TILE_BRANDING@@@Z @ 0x180323300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::SetBranding(__int64 a1, unsigned int a2, unsigned int a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) + 336LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3);
}
