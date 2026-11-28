/*
 * XREFs of ?s_WndProc@CTileHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802A4C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __fastcall CTileHost::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rdi
  _QWORD *WindowLongPtrW; // r10
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rsi
  char v15; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  WindowLongPtrW = (_QWORD *)GetWindowLongPtrW(hWnd, 0);
  switch ( Msg )
  {
    case 0x113u:
      if ( wParam == 2 )
      {
        v13 = WindowLongPtrW[23];
        v15 = 1;
        if ( !v13 || ((*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 200LL))(v13, &v15), v15) )
          KillTimer(hWnd, 2uLL);
      }
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    case 0x401u:
      v12 = WindowLongPtrW[28];
      if ( v12 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v12 + 40LL))(WindowLongPtrW[28], 3LL, 11LL);
      break;
    case 0x402u:
      v11 = WindowLongPtrW[25];
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 208LL))(v11);
      break;
    case 0x403u:
      v10 = WindowLongPtrW[25];
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 224LL))(v10);
      return v8;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return v8;
}
