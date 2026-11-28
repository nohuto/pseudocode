/*
 * XREFs of ?Init@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAAXPEAVElementProvider@2@@Z @ 0x1804B44D0
 * Callers:
 *     ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1804B3BB0 (-Create@-$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::Init(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 16) + 8LL))(a2 + 16);
}
