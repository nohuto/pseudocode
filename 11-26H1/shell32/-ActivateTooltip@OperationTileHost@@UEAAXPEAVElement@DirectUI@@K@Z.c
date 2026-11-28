/*
 * XREFs of ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803F2A50
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x1803BE520 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 */

void __fastcall OperationTileHost::ActivateTooltip(
        OperationTileHost *this,
        struct DirectUI::Element *a2,
        unsigned int a3)
{
  HWND *v6; // rdi
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  HWND v9; // rbx

  v6 = (HWND *)((char *)this + 208);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl)
    && *v6 )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileHost *)((char *)this + 272), *v6, 1, 3u);
    SetWindowTheme(*v6, L"Explorer", 0LL);
    v8 = ShouldAppsUseDarkMode(v7);
    SendMessageW(*v6, 0x31Au, v8 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
  }
  v9 = *v6;
  DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  if ( !v9 )
  {
    if ( *v6 )
    {
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (OperationTileHost *)((char *)this + 304),
        *v6);
      SendMessageW(*v6, 0x200Bu, 0LL, (LPARAM)L"Explorer");
    }
  }
}
