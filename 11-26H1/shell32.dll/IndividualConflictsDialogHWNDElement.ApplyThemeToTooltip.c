/*
 * XREFs of ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?ActivateTooltip@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 */

void __fastcall IndividualConflictsDialogHWNDElement::ApplyThemeToTooltip(IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int8 v4; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  v2 = *((_QWORD *)this + 26);
  if ( v2 )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow(
      (IndividualConflictsDialogHWNDElement *)((char *)this + 704),
      v2,
      1,
      0);
    SetWindowTheme(*((HWND *)this + 26), L"Explorer", 0LL);
    v4 = ShouldAppsUseDarkMode(v3);
    SendMessageW(*((HWND *)this + 26), 0x31Au, v4 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
  }
}
