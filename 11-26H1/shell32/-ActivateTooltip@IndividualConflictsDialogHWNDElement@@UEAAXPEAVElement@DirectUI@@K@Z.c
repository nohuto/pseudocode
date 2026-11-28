/*
 * XREFs of ?ActivateTooltip@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1804B6FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804B7108 (-ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::ActivateTooltip(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        unsigned int a3)
{
  __int64 v6; // rbx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 26);
    DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
    if ( !v6 )
    {
      if ( *((_QWORD *)this + 26) )
        IndividualConflictsDialogHWNDElement::ApplyThemeToTooltip(this);
    }
  }
  else
  {
    DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  }
}
