/*
 * XREFs of ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

signed int __fastcall CScreenshotVisualization::_Hide(HWND hWnd)
{
  signed int result; // eax

  result = CScreenshotVisualization::_ShowWindow(hWnd, 0);
  if ( result >= 0 )
  {
    if ( SetTimer(hWnd, 0x65uLL, 0x3E8u, 0LL) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
