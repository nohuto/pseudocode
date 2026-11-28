/*
 * XREFs of ?GetDefaultDestinationName@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x180263CC0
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

__int64 __fastcall CDelegatingTransfer::GetDefaultDestinationName(
        struct ITransferAdviseSink **this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  int Transfer; // esi
  const struct _GUID *v9; // r8
  struct ITransferSource *v11; // [rsp+20h] [rbp-68h] BYREF
  void *v12; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-58h] BYREF

  *a4 = 0LL;
  Transfer = CDelegatingTransfer::_GetTransfer(
               (CDelegatingTransfer *)(this - 1),
               a2,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               (void **)&v11);
  if ( Transfer >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v13,
      this[7],
      v11);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
    Transfer = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)(this - 1), a2, v9, &v12);
    if ( Transfer >= 0 )
      Transfer = ((__int64 (__fastcall *)(struct ITransferSource *, void *, struct IShellItem *, unsigned __int16 **))v11->lpVtbl->GetDefaultDestinationName)(
                   v11,
                   v12,
                   a3,
                   a4);
    ((void (__fastcall *)(struct ITransferSource *))v11->lpVtbl->Release)(v11);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v13);
  }
  return (unsigned int)Transfer;
}
