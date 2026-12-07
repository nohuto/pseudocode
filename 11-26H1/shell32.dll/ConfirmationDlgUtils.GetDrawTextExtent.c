/*
 * XREFs of ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z
 * Callers:
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z
 *     ?SetDialogDescriptionText@MessageBoxConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromLastError
 */

__int64 __fastcall ConfirmationDlgUtils::GetDrawTextExtent(
        HWND hWnd,
        const WCHAR *lpchText,
        const unsigned __int16 *a3,
        LONG *a4)
{
  HDC DC; // rsi
  void *v8; // rax
  HGDIOBJ v9; // rax
  void *v10; // r14
  unsigned int Error; // ebx
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DC = GetDC(hWnd);
  v8 = (void *)SendMessageW(hWnd, 0x31u, 0LL, 0LL);
  v9 = SelectObject(DC, v8);
  rc.right = *a4;
  rc.bottom = a4[1];
  v10 = v9;
  *(_QWORD *)&rc.left = 0LL;
  if ( DrawTextW(DC, lpchText, -1, &rc, 0xC10u) )
  {
    *a4 = rc.right - rc.left;
    a4[1] = rc.bottom - rc.top;
    Error = 0;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    Error = ResultFromLastError();
  }
  SelectObject(DC, v10);
  ReleaseDC(hWnd, DC);
  return Error;
}
