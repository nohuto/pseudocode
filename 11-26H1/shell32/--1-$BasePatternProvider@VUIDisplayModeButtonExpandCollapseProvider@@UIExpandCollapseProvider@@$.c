/*
 * XREFs of ??1?$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00VUIDisplayModeButtonExpandCollapseProxy@@@@UEAA@XZ @ 0x1804B3434
 * Callers:
 *     ??_EUIDisplayModeButtonExpandCollapseProvider@@UEAAPEAXI@Z @ 0x1804B3590 (--_EUIDisplayModeButtonExpandCollapseProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::~BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>(
        _QWORD *a1)
{
  *a1 = &UIDisplayModeButtonExpandCollapseProvider::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::`vftable';
  return DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::~PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>();
}
