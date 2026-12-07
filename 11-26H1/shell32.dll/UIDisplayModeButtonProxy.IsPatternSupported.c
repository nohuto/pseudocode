/*
 * XREFs of ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z
 *     ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z
 * Callees:
 *     <none>
 */

bool __fastcall UIDisplayModeButtonProxy::IsPatternSupported(struct DirectUI::Element *a1)
{
  return a1 && (unsigned __int8)DirectUI::Element::GetEnabled((__int64)a1);
}
