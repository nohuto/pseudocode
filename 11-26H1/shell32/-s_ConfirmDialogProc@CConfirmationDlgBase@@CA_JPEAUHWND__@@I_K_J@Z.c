/*
 * XREFs of ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A8C40
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NXZ @ 0x18021695C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x1803BE520 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x180425D40 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z @ 0x180426B0C (-UpdateThemeOnSettingChange@CConfirmationDlgBase@@AEAAXPEAUHWND__@@@Z.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConfirmationDlgBase::s_ConfirmDialogProc(HWND a1, unsigned int a2, HDC a3, _QWORD *a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  HWND Parent; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, -21, (LONG_PTR)a4);
    WindowLongPtrW = (LONG_PTR)a4;
    a4[1] = a1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
      CConfirmationDlgBase::ApplyTheme((CConfirmationDlgBase *)a4, a1, 1);
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *)(a4 + 8),
      a1);
    Parent = GetParent(a1);
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *)(a4 + 8),
      Parent);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, -21);
  }
  if ( !WindowLongPtrW )
    return 0LL;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl) )
    return (**(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, HDC, _QWORD *))WindowLongPtrW)(
             WindowLongPtrW,
             a1,
             a2,
             a3,
             a4);
  if ( a2 == 2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
      WindowLongPtrW + 16,
      0LL);
    return (**(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, HDC, _QWORD *))WindowLongPtrW)(
             WindowLongPtrW,
             a1,
             a2,
             a3,
             a4);
  }
  if ( a2 == 26 )
  {
    if ( a3 == (HDC)34 || a3 == (HDC)67 || a4 && !wcscmp_0((const wchar_t *)a4, L"ImmersiveColorSet") )
      CConfirmationDlgBase::UpdateThemeOnSettingChange((CConfirmationDlgBase *)WindowLongPtrW, a1);
    return (**(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, HDC, _QWORD *))WindowLongPtrW)(
             WindowLongPtrW,
             a1,
             a2,
             a3,
             a4);
  }
  if ( a2 != 309 && a2 != 310 && a2 != 312
    || !(unsigned __int8)ShouldAppsUseDarkMode()
    || !*(_QWORD *)(WindowLongPtrW + 16) )
  {
    return (**(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, HDC, _QWORD *))WindowLongPtrW)(
             WindowLongPtrW,
             a1,
             a2,
             a3,
             a4);
  }
  SetTextColor(a3, *(_DWORD *)(WindowLongPtrW + 24));
  SetBkColor(a3, *(_DWORD *)(WindowLongPtrW + 28));
  return *(_QWORD *)(WindowLongPtrW + 16);
}
