/*
 * XREFs of ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180126830
 * Callers:
 *     ?TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180125644 (-TakeSharableScreenshot@ScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@A.c)
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x180125740 (-TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z.c)
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z @ 0x1801258F0 (-TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800F7608 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x180125564 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 *     ?_Grab@ScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x180125B50 (-_Grab@ScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ScreenShooter::_TakeScreenshot(HWND hWnd, HBITMAP *a2)
{
  signed int Error; // ebx
  HBITMAP v6; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  *a2 = 0LL;
  Rect = 0LL;
  if ( hWnd == GetDesktopWindow() )
  {
    Rect.left = GetSystemMetrics(76);
    Rect.top = GetSystemMetrics(77);
    Rect.right = Rect.left + GetSystemMetrics(78);
    Rect.bottom = Rect.top + GetSystemMetrics(79);
  }
  else if ( !GetWindowRect(hWnd, &Rect) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  v6 = 0LL;
  Error = ScreenShooter::_Grab((const struct Geometry::CRect *)&Rect, &v6);
  if ( Error >= 0 )
  {
    *a2 = v6;
    v6 = 0LL;
  }
  CScreenshotVisualization::Show((const struct Geometry::CRect *)&Rect);
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v6);
  return (unsigned int)Error;
}
