/*
 * XREFs of ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x18023632C
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18016A8D0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnMessage@DetailsPaneHwndHost@@UEAA_NI_K_JPEA_J@Z @ 0x1801BFE30 (-OnMessage@DetailsPaneHwndHost@@UEAA_NI_K_JPEA_J@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CB0B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

CPrintClientStruct *__fastcall CPrintClientStruct::CPrintClientStruct(LPPAINTSTRUCT lpPaint, HWND hWnd, HDC hdc)
{
  BOOL v4; // eax

  lpPaint[1].hdc = (HDC)hWnd;
  if ( hdc )
  {
    lpPaint->hdc = hdc;
    if ( !GetClipBox(hdc, &lpPaint->rcPaint) )
      SetRectEmpty(&lpPaint->rcPaint);
    v4 = 0;
  }
  else
  {
    BeginPaint(hWnd, lpPaint);
    v4 = 1;
  }
  lpPaint->fRestore = v4;
  return (CPrintClientStruct *)lpPaint;
}
