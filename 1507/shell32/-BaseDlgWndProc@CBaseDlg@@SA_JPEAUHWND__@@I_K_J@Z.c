/*
 * XREFs of ?BaseDlgWndProc@CBaseDlg@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804840C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBaseDlg::BaseDlgWndProc(HWND hWnd, unsigned int a2, __int64 a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rdi

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  if ( a2 == 272 )
  {
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
    if ( !WindowLongPtrW )
      return 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 44));
    *(_QWORD *)(WindowLongPtrW + 8) = hWnd;
    SetWindowLongPtrW(hWnd, -21, WindowLongPtrW);
    SetForegroundWindow(hWnd);
  }
  if ( WindowLongPtrW )
    return (*(__int64 (__fastcall **)(LONG_PTR, _QWORD, __int64, __int64))(*(_QWORD *)WindowLongPtrW + 56LL))(
             WindowLongPtrW,
             a2,
             a3,
             a4);
  return 0LL;
}
