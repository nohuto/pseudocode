/*
 * XREFs of ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 */

void __fastcall OperationTileHost::ActivateTooltip(
        OperationTileHost *this,
        struct DirectUI::Element *a2,
        unsigned int a3)
{
  __int64 *v6; // rdi
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  __int64 v9; // rbx

  v6 = (__int64 *)((char *)this + 208);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl)
    && *v6 )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileHost *)((char *)this + 272), *v6, 1, 3u);
    SetWindowTheme((HWND)*v6, L"Explorer", 0LL);
    v8 = ShouldAppsUseDarkMode(v7);
    SendMessageW((HWND)*v6, 0x31Au, v8 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
  }
  v9 = *v6;
  DirectUI::HWNDElement::ActivateTooltip((__int64)this, (__int64)a2, a3);
  if ( !v9 )
  {
    if ( *v6 )
    {
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (OperationTileHost *)((char *)this + 304),
        (HWND)*v6);
      SendMessageW((HWND)*v6, 0x200Bu, 0LL, (LPARAM)L"Explorer");
    }
  }
}
