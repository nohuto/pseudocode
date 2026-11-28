/*
 * XREFs of ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804C0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x1804BD470 (-_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::s_DialogProc(HWND a1, int a2, __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbp
  IndividualConflictsDialogHWNDElement *WindowLongPtrW; // rsi
  __int64 v10; // rcx
  int pvAttribute; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0LL;
  WindowLongPtrW = (IndividualConflictsDialogHWNDElement *)GetWindowLongPtrW(a1, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 296) = a1;
    WindowLongPtrW = (IndividualConflictsDialogHWNDElement *)a4;
    SetWindowLongPtrW(a1, 16, a4);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      pvAttribute = (unsigned __int8)ShouldAppsUseDarkMode(v10);
      DwmSetWindowAttribute(a1, 0x14u, &pvAttribute, 4u);
      SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(a4 + 704), a1, 1, 0);
      SetWindowTheme(a1, L"Explorer", 0LL);
    }
  }
  if ( WindowLongPtrW )
    return IndividualConflictsDialogHWNDElement::_DialogProc(WindowLongPtrW, a2, a3, (const wchar_t *)a4);
  return v5;
}
