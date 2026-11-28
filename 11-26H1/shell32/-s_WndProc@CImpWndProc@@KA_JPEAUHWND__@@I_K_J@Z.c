/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18013D8D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImpWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  void (__fastcall ***WindowLongPtrW)(_QWORD); // rax
  _QWORD *v9; // rdi
  __int64 v10; // rsi
  _QWORD *v12; // rdi
  LONG_PTR v13; // r8

  if ( Msg == 129 )
  {
    v12 = (_QWORD *)*lParam;
    if ( *lParam )
    {
      v13 = *lParam;
      v12[1] = hWnd;
      SetWindowLongPtrW(hWnd, 0, v13);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, __int64, WPARAM, LONG_PTR *))(*v12 + 16LL))(
               v12,
               hWnd,
               129LL,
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
    v9 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (**WindowLongPtrW)(WindowLongPtrW);
      v10 = (*(__int64 (__fastcall **)(_QWORD *, HWND, _QWORD, WPARAM, LONG_PTR *))(*v9 + 16LL))(
              v9,
              hWnd,
              Msg,
              wParam,
              lParam);
      if ( Msg == 130 )
      {
        SetWindowLongPtrW(hWnd, 0, 0LL);
        v9[1] = 0LL;
      }
      (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
    }
    else if ( IsWindowUnicode(hWnd) )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    else
    {
      return DefWindowProcA(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    return v10;
  }
}
