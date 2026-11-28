/*
 * XREFs of ?_Paint@CScreenshotVisualization@@CAXPEAUHWND__@@@Z @ 0x180125EE0
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180126AB0 (-s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

void __fastcall CScreenshotVisualization::_Paint(HWND hWnd)
{
  HDC v2; // rsi
  HBRUSH SolidBrush; // rax
  HBRUSH v4; // rbx
  tagPAINTSTRUCT Paint; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&Paint, 0, sizeof(Paint));
  v2 = BeginPaint(hWnd, &Paint);
  SolidBrush = CreateSolidBrush(0);
  v4 = SolidBrush;
  if ( SolidBrush )
    FillRect(v2, &Paint.rcPaint, SolidBrush);
  EndPaint(hWnd, &Paint);
  if ( v4 )
    DeleteObject(v4);
}
