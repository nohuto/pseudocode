/*
 * XREFs of ?_Destroy@CScreenshotVisualization@@CAXPEAUHWND__@@@Z
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CScreenshotVisualization::_Destroy(HWND a1)
{
  if ( a1 )
  {
    DestroyWindow(a1);
  }
  PostQuitMessage(0);
}
