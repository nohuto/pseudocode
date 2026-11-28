/*
 * XREFs of SetLinkFlags @ 0x18040CBD4
 * Callers:
 *     CreateLinkToPidl @ 0x18024C688 (CreateLinkToPidl.c)
 *     CreateLinkFromItem @ 0x18040C784 (CreateLinkFromItem.c)
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180448490 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180448CB8 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x180449BE8 (_SaveLinkWithElevation.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180463440 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SetLinkFlags(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int a2, int a3)
{
  int (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-40h] BYREF

  v3 = *a1;
  v8 = 0;
  if ( (*v3)(a1, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 48LL))(v7, &v8) >= 0 && a3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, a2 & a3 | v8 & ~a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
