/*
 * XREFs of ?_OnSwitch@CTransferConfirmation@@AEAAXXZ @ 0x1803B52EC
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x1803B48FC (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CTransferConfirmation::_OnSwitch(CTransferConfirmation *this)
{
  __int64 v1; // rdi
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 49);
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)v1 + 48LL))(*((_QWORD *)this + 49), &hWnd) >= 0 )
      SetForegroundWindow(hWnd);
  }
}
