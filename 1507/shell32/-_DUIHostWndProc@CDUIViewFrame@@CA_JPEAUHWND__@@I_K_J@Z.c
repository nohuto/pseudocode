/*
 * XREFs of ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B6280
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1800685FC (-_OnResize@CDUIViewFrame@@AEAAJJJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LRESULT __fastcall CDUIViewFrame::_DUIHostWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  LRESULT v11; // rbx
  __int64 v12; // rdi
  HWND v13; // rax
  __int64 v14; // r14
  HWND v15; // rax
  void *ppvOut; // [rsp+20h] [rbp-58h] BYREF
  HWND hWnda; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v9 = WindowLongPtrW;
  switch ( Msg )
  {
    case 5u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 120) )
        CDUIViewFrame::_OnResize((CDUIViewFrame *)WindowLongPtrW, (unsigned __int16)lParam, WORD1(lParam));
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 7u:
      if ( WindowLongPtrW )
      {
        v14 = *(_QWORD *)(WindowLongPtrW + 120);
        if ( v14 )
        {
          if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14) )
          {
            v15 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 120) + 360LL))(*(_QWORD *)(v9 + 120));
            SetFocus(v15);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0xBu:
      if ( wParam )
      {
        v11 = DefWindowProcW(hWnd, 0xBu, wParam, (LPARAM)lParam);
        RedrawWindow(hWnd, 0LL, 0LL, 0x485u);
        return v11;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x53u:
      if ( WindowLongPtrW
        && IUnknown_QueryService(
             *(IUnknown **)(WindowLongPtrW + 96),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnda) >= 0 )
          PostMessageW(hWnda, 0x111u, 0x7091uLL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x7Eu:
      goto LABEL_16;
    case 0x81u:
      SetWindowLongPtrW(hWnd, -21, *lParam);
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 783 && Msg != 785 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_16:
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v12 = *(_QWORD *)(WindowLongPtrW + 120);
  if ( !v12 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
  return SendMessageW(v13, Msg, wParam, (LPARAM)lParam);
}
