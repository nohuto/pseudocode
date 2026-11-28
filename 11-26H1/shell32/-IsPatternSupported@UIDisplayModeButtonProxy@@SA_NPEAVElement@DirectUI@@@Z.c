/*
 * XREFs of ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z @ 0x1804B46A0
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1804B3CF0 (-CreatePatternProvider@-$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@S.c)
 *     ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x1804B3ED0 (-DoMethod@-$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall UIDisplayModeButtonProxy::IsPatternSupported(struct DirectUI::Element *a1)
{
  return a1 && DirectUI::Element::GetEnabled(a1);
}
