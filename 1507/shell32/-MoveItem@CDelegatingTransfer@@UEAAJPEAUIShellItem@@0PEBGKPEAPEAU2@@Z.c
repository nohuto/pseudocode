/*
 * XREFs of ?MoveItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180264390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x1802634D4 (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ??1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ @ 0x18026362C (--1CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@XZ.c)
 *     ?_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180264EC0 (-_GetDelegateSourceItem@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180264FEC (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::MoveItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        BOOL a5,
        struct IShellItem **a6)
{
  __int64 v8; // rsi
  const struct _GUID *v9; // r8
  struct ITransferSource *v13; // [rsp+40h] [rbp-38h] BYREF
  void *v14; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-28h] BYREF

  *a6 = 0LL;
  LODWORD(v8) = CDelegatingTransfer::_GetTransfer(
                  (CDelegatingTransfer *)((char *)this - 8),
                  a2,
                  &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
                  (void **)&v13);
  if ( (int)v8 >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v15,
      *((struct ITransferAdviseSink **)this + 7),
      v13);
    v8 = *((_QWORD *)this + 8);
    if ( v8 )
      LODWORD(v8) = ((__int64 (__fastcall *)(struct ITransferSource *, _QWORD))v13->lpVtbl->SetProperties)(
                      v13,
                      *((_QWORD *)this + 8));
    if ( (int)v8 >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
      LODWORD(v8) = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)((char *)this - 8), a2, v9, &v14);
      if ( (int)v8 >= 0 )
        LODWORD(v8) = ((__int64 (__fastcall *)(struct ITransferSource *, void *, struct IShellItem *, const unsigned __int16 *, BOOL, struct IShellItem **))v13->lpVtbl->MoveItem)(
                        v13,
                        v14,
                        a3,
                        a4,
                        a5,
                        a6);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
    }
    ((void (__fastcall *)(struct ITransferSource *))v13->lpVtbl->Release)(v13);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v15);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)v8;
}
