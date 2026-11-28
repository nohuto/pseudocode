/*
 * XREFs of ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B5EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801B5F20 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x1803C5FB4 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 */

INT_PTR __fastcall CProgressDialogUI::DialogProc(HWND a1, unsigned int a2, unsigned __int64 a3, CProgressDialogUI *a4)
{
  int v8; // ebx
  CProgressDialogUI *WindowLongPtrW; // rax
  unsigned __int64 v12; // r8

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, (LONG_PTR)a4);
    return (int)CProgressDialogUI::_OnInitDlg(a4, a1, v12);
  }
  v8 = 0;
  WindowLongPtrW = (CProgressDialogUI *)GetWindowLongPtrW(a1, 16);
  if ( WindowLongPtrW )
    return (int)CProgressDialogUI::_DialogProc(WindowLongPtrW, a1, a2, a3, (__int64)a4);
  return v8;
}
