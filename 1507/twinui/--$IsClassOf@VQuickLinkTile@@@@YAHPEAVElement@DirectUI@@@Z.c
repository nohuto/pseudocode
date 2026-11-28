/*
 * XREFs of ??$IsClassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18048D918
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall IsClassOf<QuickLinkTile>(__int64 a1)
{
  struct DirectUI::IClassInfo *v1; // rsi

  v1 = QuickLinkTile::s_pClassInfo;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == (_QWORD)v1;
}
