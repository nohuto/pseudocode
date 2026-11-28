/*
 * XREFs of ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x1800FEBF4
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800FEAB0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804466A0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

CPrintClientStruct *__fastcall CPrintClientStruct::CPrintClientStruct(LPPAINTSTRUCT lpPaint, HWND hWnd, HDC hdc)
{
  lpPaint[1].hdc = (HDC)hWnd;
  if ( hdc )
  {
    lpPaint->hdc = hdc;
    if ( !GetClipBox(hdc, &lpPaint->rcPaint) )
      SetRectEmpty(&lpPaint->rcPaint);
    lpPaint->fRestore = 0;
  }
  else
  {
    BeginPaint(hWnd, lpPaint);
    lpPaint->fRestore = 1;
  }
  return (CPrintClientStruct *)lpPaint;
}
