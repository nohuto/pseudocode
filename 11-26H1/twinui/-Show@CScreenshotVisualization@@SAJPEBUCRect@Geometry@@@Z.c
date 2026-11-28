/*
 * XREFs of ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x180125564
 * Callers:
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180126830 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x1801259C4 (-_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z.c)
 *     ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x180126764 (-_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall CScreenshotVisualization::Show(const struct Geometry::CRect *a1)
{
  signed int Error; // ebx
  MSG Msg; // [rsp+20h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+68h] [rbp+10h] BYREF

  hWnd = 0LL;
  Error = CScreenshotVisualization::_CreateWindow(a1, &hWnd);
  if ( Error >= 0 )
  {
    Error = CScreenshotVisualization::_ShowWindow(hWnd, 1);
    if ( Error >= 0 )
    {
      if ( SetTimer(hWnd, 0x64uLL, 0x11Bu, 0LL) )
      {
        Error = 0;
        goto LABEL_6;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_6:
        memset(&Msg, 0, sizeof(Msg));
        while ( GetMessageW(&Msg, 0LL, 0, 0) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
        return (unsigned int)Error;
      }
    }
    DestroyWindow(hWnd);
  }
  return (unsigned int)Error;
}
