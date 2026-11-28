/*
 * XREFs of ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x18044580C
 * Callers:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1804444DC (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1804FE62C (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 */

HWND __fastcall CPropertyControlBase::_GetSystemFont(HWND *this)
{
  double v2; // xmm0_8
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  if ( !this[27] )
  {
    pvParam.lfHeight = 0;
    memset_0(&pvParam.lfWidth, 0, 0x58uLL);
    if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    {
      v2 = SHComputeSystemToMonitorDPIRatio(this[13]);
      pvParam.lfHeight = (int)((double)pvParam.lfHeight * v2);
      this[27] = (HWND)CreateFontIndirectW(&pvParam);
    }
  }
  return this[27];
}
