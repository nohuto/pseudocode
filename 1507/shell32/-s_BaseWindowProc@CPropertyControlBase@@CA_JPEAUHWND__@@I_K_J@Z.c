/*
 * XREFs of ?s_BaseWindowProc@CPropertyControlBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180446580
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LRESULT __fastcall CPropertyControlBase::s_BaseWindowProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *SecuritySet)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  __int64 v10; // rdi

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *SecuritySet);
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)SecuritySet);
  (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
  v10 = (*(__int64 (__fastcall **)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *))(*(_QWORD *)v9 + 160LL))(
          v9,
          hWnd,
          Msg,
          wParam,
          SecuritySet);
  (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
