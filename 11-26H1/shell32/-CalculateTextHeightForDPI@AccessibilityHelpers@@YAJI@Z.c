/*
 * XREFs of ?CalculateTextHeightForDPI@AccessibilityHelpers@@YAJI@Z @ 0x18021206C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180115B50 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180115FC0 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1802120F0 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall AccessibilityHelpers::CalculateTextHeightForDPI(UINT dpi)
{
  const struct tagLOGFONTW *v2; // r8
  struct HWND__ pvParam[24]; // [rsp+30h] [rbp-78h] BYREF

  memset_0(pvParam, 0, 0x5CuLL);
  if ( SystemParametersInfoForDpi(0x1Fu, 0x5Cu, pvParam, 0, dpi) )
    return AccessibilityHelpers::CalculateTextHeightFromFont(0LL, pvParam, v2);
  else
    return 0xFFFFFFFFLL;
}
