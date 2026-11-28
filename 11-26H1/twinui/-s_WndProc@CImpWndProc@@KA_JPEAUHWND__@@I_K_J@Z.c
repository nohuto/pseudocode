/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1802AC870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImpWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  _QWORD *v8; // rdi
  LONG_PTR v9; // r8
  void (__fastcall ***WindowLongPtrW)(_QWORD); // rax
  _QWORD *v12; // rdi
  __int64 v13; // rsi

  if ( Msg == 129 )
  {
    v8 = (_QWORD *)*lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      v8[1] = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, _QWORD, WPARAM, LONG_PTR *))(*v8 + 16LL))(
               v8,
               hWnd,
               Msg,
               wParam,
               lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (void (__fastcall ***)(_QWORD))GetWindowLongPtrW(hWnd, 0);
    v12 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (**WindowLongPtrW)(WindowLongPtrW);
      v13 = (*(__int64 (__fastcall **)(_QWORD *, HWND, _QWORD, WPARAM, LONG_PTR *))(*v12 + 16LL))(
              v12,
              hWnd,
              Msg,
              wParam,
              lParam);
      if ( Msg == 130 )
      {
        SetWindowLongPtrW(hWnd, 0, 0LL);
        v12[1] = 0LL;
      }
      (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
    }
    else if ( IsWindowUnicode(hWnd) )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    else
    {
      return DefWindowProcA(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    return v13;
  }
}
