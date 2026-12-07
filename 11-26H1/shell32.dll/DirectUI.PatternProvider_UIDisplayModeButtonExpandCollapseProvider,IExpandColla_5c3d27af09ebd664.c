/*
 * XREFs of ??1?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAA@XZ
 * Callers:
 *     ??1?$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00VUIDisplayModeButtonExpandCollapseProxy@@@@UEAA@XZ
 *     ??_G?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ
 */

void __fastcall DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::~PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>(
        __int64 *a1)
{
  *a1 = (__int64)&DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = (__int64)&DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::`vftable'{for `DirectUI::IProvider'};
  DirectUI::ElementProvider::TossPatternProvider(a1[3], 1LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>(a1 + 3);
  DirectUI::RefcountBase::~RefcountBase((DirectUI::RefcountBase *)a1);
}
