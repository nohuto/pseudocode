/*
 * XREFs of ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x180480DD4
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x180480658 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180357540 (-CreateInstance@-$CComCreator@V-$CComObject@VCTransferConfirmationProxy@@@ATL@@@ATL@@SAJPEAXAEBU.c)
 */

void __fastcall _ReportCopyError(HWND a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-29h] BYREF
  _DWORD v5[3]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v6; // [rsp+3Ch] [rbp-Dh]
  int v7; // [rsp+4Ch] [rbp+3h]
  _BYTE v8[48]; // [rsp+50h] [rbp+7h] BYREF
  HWND v9; // [rsp+80h] [rbp+37h]
  _BYTE v10[4]; // [rsp+90h] [rbp+47h] BYREF
  _BYTE v11[4]; // [rsp+94h] [rbp+4Bh] BYREF

  v5[0] = 0;
  v5[2] = 0;
  v5[1] = 2;
  v6 = STCONFIRM_UNEXPECTED_ERROR;
  v7 = 1;
  memset_0(v8, 0, 0x40uLL);
  v9 = a1;
  if ( (int)ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance(
              v3,
              (__int64)&GUID_14cc750c_7b0b_43dc_910e_b687f84e7c3b,
              &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *, _BYTE *, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5, v10, v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
