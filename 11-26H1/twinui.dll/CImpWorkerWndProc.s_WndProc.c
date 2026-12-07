/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ
 *     ?ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall CImpWorkerWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  HANDLE *WindowLongPtrW; // rax
  HANDLE *v9; // rbx
  __int64 v10; // rsi
  bool v11; // zf

  WindowLongPtrW = (HANDLE *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  CImpWorkerWndProc::AddWndRef(WindowLongPtrW);
  v10 = (*((__int64 (__fastcall **)(HANDLE *, HWND, _QWORD, WPARAM, LPARAM))*v9 + 1))(v9, hWnd, Msg, wParam, lParam);
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    v11 = *((_BYTE *)v9 + 16) == 0;
    v9[1] = 0LL;
    if ( !v11 )
    {
      SetEvent(v9[4]);
      CImpWorkerWndProc::ReleaseWndRef(v9);
    }
  }
  CImpWorkerWndProc::ReleaseWndRef(v9);
  return v10;
}
