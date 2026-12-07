/*
 * XREFs of ?ActivateTooltip@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ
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
    DirectUI::HWNDElement::ActivateTooltip((__int64)this, (__int64)a2, a3);
    if ( !v6 )
    {
      if ( *((_QWORD *)this + 26) )
      {
        IndividualConflictsDialogHWNDElement::ApplyThemeToTooltip(this);
      }
    }
  }
  else
  {
    DirectUI::HWNDElement::ActivateTooltip((__int64)this, (__int64)a2, a3);
  }
}
