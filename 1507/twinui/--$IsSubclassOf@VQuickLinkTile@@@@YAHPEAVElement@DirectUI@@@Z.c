/*
 * XREFs of ??$IsSubclassOf@VQuickLinkTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180485E2C
 * Callers:
 *     ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180487290 (-GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<QuickLinkTile>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           QuickLinkTile::s_pClassInfo);
}
