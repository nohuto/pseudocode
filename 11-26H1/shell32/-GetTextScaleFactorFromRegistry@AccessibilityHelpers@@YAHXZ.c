/*
 * XREFs of ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18016834C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1801693D8 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18023F70C (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x1802A5A98 (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803A8F0C (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BFFC4 (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x1803C95E4 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BCC54 (-UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1804C1728 (-CalculateMetrics@MessageBoxConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x180593A60 (-TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::GetTextScaleFactorFromRegistry(AccessibilityHelpers *this)
{
  LSTATUS ValueW; // eax
  bool v2; // sf
  __int64 result; // rax
  unsigned int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             L"TextScaleFactor",
             0x10u,
             0LL,
             &v4,
             &v5);
  v2 = ValueW < 0;
  if ( ValueW > 0 )
    v2 = 1;
  if ( v2 )
    return 100LL;
  result = v4;
  if ( v4 - 101 > 0x7C )
    return 100LL;
  return result;
}
