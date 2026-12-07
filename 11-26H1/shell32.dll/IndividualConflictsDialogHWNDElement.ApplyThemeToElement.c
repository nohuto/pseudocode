/*
 * XREFs of ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callees:
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall IndividualConflictsDialogHWNDElement::ApplyThemeToElement(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        char a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  HWND v9; // rbx
  unsigned __int8 v10; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    v6 = element_cast<DirectUI::HWNDHost>((__int64)a2);
    if ( v6 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      v9 = (HWND)v7;
      if ( v7 )
      {
        if ( a3 )
        {
          SetDarkModeForWindows::AllowDarkModeForWindow(
            (IndividualConflictsDialogHWNDElement *)((char *)this + 704),
            v7,
            1,
            0);
          SetWindowTheme(v9, L"Explorer", 0LL);
        }
        v10 = ShouldAppsUseDarkMode(v8);
        SendMessageW(v9, 0x31Au, v10 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
      }
    }
  }
}
