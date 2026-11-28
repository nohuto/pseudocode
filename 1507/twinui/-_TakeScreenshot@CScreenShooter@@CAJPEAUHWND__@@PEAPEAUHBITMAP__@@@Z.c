/*
 * XREFs of ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1805700A8
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18046DAA4 (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x18056F32C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x18056F254 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 *     ?_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z @ 0x18056F5B4 (-_Grab@CScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::_TakeScreenshot(HWND hWnd, HBITMAP *a2)
{
  signed int Error; // ebx
  HBITMAP v5; // rax
  HBITMAP v7; // [rsp+20h] [rbp-20h] BYREF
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
  v7 = 0LL;
  Error = CScreenShooter::_Grab((const struct Geometry::CRect *)&Rect, &v7);
  if ( Error >= 0 )
  {
    v5 = v7;
    v7 = 0LL;
    *a2 = v5;
  }
  CScreenshotVisualization::Show((const struct Geometry::CRect *)&Rect);
  CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v7);
  return (unsigned int)Error;
}
