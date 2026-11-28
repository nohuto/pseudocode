/*
 * XREFs of ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180357960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConfirmationDlgBase::s_ConfirmDialogProc(HWND a1, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  __int64 (__fastcall ***WindowLongPtrW)(_QWORD, HWND, _QWORD, __int64, LONG_PTR); // r14

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, -21, a4);
    WindowLongPtrW = (__int64 (__fastcall ***)(_QWORD, HWND, _QWORD, __int64, LONG_PTR))a4;
    *(_QWORD *)(a4 + 8) = a1;
  }
  else
  {
    WindowLongPtrW = (__int64 (__fastcall ***)(_QWORD, HWND, _QWORD, __int64, LONG_PTR))GetWindowLongPtrW(a1, -21);
  }
  if ( WindowLongPtrW )
    return (**WindowLongPtrW)(WindowLongPtrW, a1, a2, a3, a4);
  else
    return 0LL;
}
