/*
 * XREFs of ??$IsSubclassOf@VCTileDisplayNameElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1803631C0
 * Callers:
 *     ?CreateDisplayNameElement@CTileDisplayNameElementWrapper@@QEAAJW4TILE_DUI_TEMPLATE@@PEAVElement@DirectUI@@@Z @ 0x1803632A8 (-CreateDisplayNameElement@CTileDisplayNameElementWrapper@@QEAAJW4TILE_DUI_TEMPLATE@@PEAVElement@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CTileDisplayNameElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CTileDisplayNameElement::Class);
}
