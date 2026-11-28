/*
 * XREFs of ??$IsClassOf@VSharableItemTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180491EFC
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180492040 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall IsClassOf<SharableItemTile>(__int64 a1)
{
  struct DirectUI::IClassInfo *v1; // rsi

  v1 = SharableItemTile::s_pClassInfo;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == (_QWORD)v1;
}
