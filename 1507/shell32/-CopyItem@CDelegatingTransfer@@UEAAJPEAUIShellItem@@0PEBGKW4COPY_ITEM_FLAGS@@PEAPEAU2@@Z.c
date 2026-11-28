/*
 * XREFs of ?CopyItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180263AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x1802634D4 (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x18026362C (--1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180264EC0 (-_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180264FEC (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::CopyItem(
        __int64 a1,
        struct IShellItem *a2,
        __int64 a3,
        __int64 a4,
        BOOL a5,
        int a6,
        _QWORD *a7)
{
  _DWORD *v7; // r14
  int Transfer; // esi
  const struct _GUID *v12; // r8
  struct ITransferSource *v15; // [rsp+48h] [rbp-30h] BYREF
  void *v16; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v17[16]; // [rsp+58h] [rbp-20h] BYREF

  v7 = (_DWORD *)(a1 + 96);
  *a7 = 0LL;
  *(_DWORD *)(a1 + 96) = 2;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(a1 - 8),
               a2,
               &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
               (void **)&v15);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v17,
      *(struct ITransferAdviseSink **)(a1 + 56),
      v15);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
    Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(a1 - 8), a2, v12, &v16);
    if ( Transfer >= 0 )
    {
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, __int64, __int64, BOOL, int, _QWORD *))v15->lpVtbl[1].AddRef)(
                   v15,
                   v16,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7);
      if ( ((int (__fastcall *)(struct ITransferSource *, _DWORD *))v15->lpVtbl[1].Release)(v15, v7) < 0 )
        *v7 = 2;
    }
    ((void (__fastcall *)(struct ITransferSource *))v15->lpVtbl->Release)(v15);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v17);
  }
  return (unsigned int)Transfer;
}
