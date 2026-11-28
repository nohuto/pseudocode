/*
 * XREFs of ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804B7034
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1802A0694 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BCF0C (-UpdateThemeOnSettingChange@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z @ 0x180171268 (--$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214EEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::ApplyThemeToElement(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        char a3)
{
  __int64 v6; // rax
  HWND v7; // rax
  __int64 v8; // rcx
  HWND v9; // rbx
  unsigned __int8 v10; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    v6 = element_cast<DirectUI::HWNDHost>((__int64)a2);
    if ( v6 )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      v9 = v7;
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
