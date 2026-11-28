/*
 * XREFs of ?IsUiaElementOnScreen@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1804B0E3C
 * Callers:
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B0F3C (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

char __fastcall IsUiaElementOnScreen(HWND a1, struct IUIAutomationElement *a2)
{
  char v3; // si
  HMONITOR v4; // rbp
  RECT rcSrc2; // [rsp+20h] [rbp-68h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-30h] BYREF

  v3 = 0;
  v4 = MonitorFromWindow(a1, 2u);
  *(_QWORD *)&rcSrc2.left = 0LL;
  *(_QWORD *)&rcSrc2.right = 0LL;
  if ( ((int (__fastcall *)(struct IUIAutomationElement *, RECT *))a2->lpVtbl->get_CurrentBoundingRectangle)(
         a2,
         &rcSrc2) >= 0 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v4, &mi) )
      return IntersectRect(&rcDst, &mi.rcMonitor, &rcSrc2);
  }
  return v3;
}
