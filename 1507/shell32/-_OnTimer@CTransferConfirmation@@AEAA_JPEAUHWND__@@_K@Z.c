/*
 * XREFs of ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z @ 0x1803B5358
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803B2B90 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_OnTimer(CTransferConfirmation *this, HWND a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 12);
  if ( v2 && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 12)) )
  {
    *((_DWORD *)this + 30) = 2;
    EndDialog(a2, 4LL);
  }
  return 0LL;
}
