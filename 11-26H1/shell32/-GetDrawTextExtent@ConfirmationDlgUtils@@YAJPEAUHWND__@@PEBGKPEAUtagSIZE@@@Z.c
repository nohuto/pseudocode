/*
 * XREFs of ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x18042650C
 * Callers:
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x1801694A4 (-SetDialogDescriptionText@CTransferConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803850F8 (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?SetDialogDescriptionText@MessageBoxConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@Z @ 0x1804C1B0C (-SetDialogDescriptionText@MessageBoxConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@AEBKAEAUtagSIZE@@@.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
