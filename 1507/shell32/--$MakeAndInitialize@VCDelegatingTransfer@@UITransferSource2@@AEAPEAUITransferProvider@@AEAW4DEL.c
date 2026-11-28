/*
 * XREFs of ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Z @ 0x180263300
 * Callers:
 *     SHCreateDelegatingTransfer @ 0x1802651E0 (SHCreateDelegatingTransfer.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDelegatingTransfer@@QEAA@XZ @ 0x180263410 (--0CDelegatingTransfer@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
        _QWORD *a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  CDelegatingTransfer *v8; // rax
  CDelegatingTransfer *v9; // rax
  int v10; // r12d
  CDelegatingTransfer *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rbx
  unsigned int v15; // edi

  *a1 = 0LL;
  v8 = (CDelegatingTransfer *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CDelegatingTransfer::CDelegatingTransfer(v8);
    v10 = *a3;
    v11 = v9;
    v12 = *a2;
    v13 = *a4;
    *((_DWORD *)v9 + 26) = 2;
    if ( *((_QWORD *)v9 + 6) != v12 )
    {
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v14 = *((_QWORD *)v11 + 6);
      *((_QWORD *)v11 + 6) = v12;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    *((_DWORD *)v11 + 14) = v10;
    *((_QWORD *)v11 + 12) = v13;
    v15 = (**(__int64 (__fastcall ***)(CDelegatingTransfer *, GUID *, _QWORD *))v11)(
            v11,
            &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
            a1);
    (*(void (__fastcall **)(CDelegatingTransfer *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v15;
}
