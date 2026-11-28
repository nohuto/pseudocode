/*
 * XREFs of ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180126AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@CScreenshotVisualization@@CAXPEAUHWND__@@@Z @ 0x180125B20 (-_Destroy@CScreenshotVisualization@@CAXPEAUHWND__@@@Z.c)
 *     ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x180125CE0 (-_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z.c)
 *     ?_Paint@CScreenshotVisualization@@CAXPEAUHWND__@@@Z @ 0x180125EE0 (-_Paint@CScreenshotVisualization@@CAXPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CScreenshotVisualization::s_OverlayProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rbx
  HWND v8; // rdi

  v4 = 0LL;
  v8 = hWnd;
  switch ( Msg )
  {
    case 0xFu:
      CScreenshotVisualization::_Paint(hWnd);
      return v4;
    case 0x21u:
      return 3LL;
    case 0x7Eu:
LABEL_21:
      CScreenshotVisualization::_Destroy(hWnd);
      return v4;
    case 0x113u:
      if ( wParam == 100 )
      {
        KillTimer(hWnd, 0x64uLL);
        if ( CScreenshotVisualization::_Hide(v8) >= 0 )
          return v4;
      }
      else
      {
        if ( wParam != 101 )
          return v4;
        KillTimer(hWnd, 0x65uLL);
      }
      hWnd = v8;
      goto LABEL_21;
    case 0x218u:
      goto LABEL_21;
    case 0x24Bu:
      return 3LL;
    case 0x2CCu:
      return 65553LL;
  }
  if ( Msg == 810 && wParam == 81 && lParam != 3 )
    CScreenshotVisualization::_Destroy(hWnd);
  return DefWindowProcW(v8, Msg, wParam, lParam);
}
