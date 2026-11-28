/*
 * XREFs of ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18000C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18000CE74 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CProgressDialogUI::DialogProc(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        CProgressDialogUI *a4)
{
  int v4; // ebx
  CProgressDialogUI *WindowLongPtrW; // rax
  unsigned __int64 v12; // r8

  v4 = 0;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)a4);
    return (int)CProgressDialogUI::_OnInitDlg(a4, hWnd, v12);
  }
  WindowLongPtrW = (CProgressDialogUI *)GetWindowLongPtrW(hWnd, 16);
  if ( WindowLongPtrW )
    return (int)CProgressDialogUI::_DialogProc(WindowLongPtrW, hWnd, a2, a3, (__int64)a4);
  return v4;
}
