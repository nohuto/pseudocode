/*
 * XREFs of ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x1804CFB00
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804CF2D0 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??0CTransferConfirmationProxy@@QEAA@XZ @ 0x180425B8C (--0CTransferConfirmationProxy@@QEAA@XZ.c)
 *     ??_G?$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z @ 0x180425C5C (--_G-$CComObject@VCTransferConfirmationProxy@@@ATL@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _ReportCopyError(HWND a1, const unsigned __int16 *a2)
{
  CTransferConfirmationProxy *v3; // rax
  CTransferConfirmationProxy *v4; // rbx
  int v5; // edi
  __int64 v6; // [rsp+38h] [rbp-21h] BYREF
  int v7; // [rsp+40h] [rbp-19h] BYREF
  __int64 v8; // [rsp+44h] [rbp-15h]
  __int128 v9; // [rsp+4Ch] [rbp-Dh]
  int v10; // [rsp+5Ch] [rbp+3h]
  _BYTE v11[48]; // [rsp+60h] [rbp+7h] BYREF
  HWND v12; // [rsp+90h] [rbp+37h]
  int v13; // [rsp+A0h] [rbp+47h] BYREF
  int v14; // [rsp+A4h] [rbp+4Bh] BYREF

  v7 = 0;
  v8 = 2LL;
  v10 = 1;
  v9 = STCONFIRM_UNEXPECTED_ERROR;
  memset_0(v11, 0, 0x40uLL);
  v12 = a1;
  v13 = 0;
  v14 = 0;
  v6 = 0LL;
  v3 = (CTransferConfirmationProxy *)operator new(0x20uLL);
  v4 = v3;
  if ( v3 )
  {
    CTransferConfirmationProxy::CTransferConfirmationProxy(v3);
    *((_QWORD *)v4 + 1) = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `IConfirmationDetails'};
    *(_QWORD *)v4 = &ATL::CComObject<CTransferConfirmationProxy>::`vftable'{for `ITransferConfirmation'};
    _InterlockedIncrement(&dword_1807260C8);
    v5 = (**(__int64 (__fastcall ***)(CTransferConfirmationProxy *, GUID *, __int64 *))v4)(
           v4,
           &GUID_14cc750c_7b0b_43dc_910e_b687f84e7c3b,
           &v6);
    if ( !v5 || (ATL::CComObject<CTransferConfirmationProxy>::`scalar deleting destructor'(v4), v5 >= 0) )
    {
      (*(void (__fastcall **)(__int64, int *, int *, int *))(*(_QWORD *)v6 + 24LL))(v6, &v7, &v14, &v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
