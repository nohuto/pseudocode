/*
 * XREFs of ?RenameItem@CDelegatingTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180264B20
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

__int64 __fastcall CDelegatingTransfer::RenameItem(
        CDelegatingTransfer *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  __int64 v7; // rsi
  const struct _GUID *v8; // r8
  struct ITransferSource *v12; // [rsp+40h] [rbp-38h] BYREF
  void *v13; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF

  *a5 = 0LL;
  LODWORD(v7) = CDelegatingTransfer::_GetTransfer(
                  (CDelegatingTransfer *)((char *)this - 8),
                  a2,
                  &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
                  (void **)&v12);
  if ( (int)v7 >= 0 )
  {
    CDelegatingTransfer::CTransferAdviseWrapper::CTransferAdviseWrapper(
      (CDelegatingTransfer::CTransferAdviseWrapper *)v14,
      *((struct ITransferAdviseSink **)this + 7),
      v12);
    v7 = *((_QWORD *)this + 8);
    if ( v7 )
      LODWORD(v7) = ((__int64 (__fastcall *)(struct ITransferSource *, _QWORD))v12->lpVtbl->SetProperties)(
                      v12,
                      *((_QWORD *)this + 8));
    if ( (int)v7 >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v13);
      LODWORD(v7) = CDelegatingTransfer::_GetDelegateSourceItem((CDelegatingTransfer *)((char *)this - 8), a2, v8, &v13);
      if ( (int)v7 >= 0 )
        LODWORD(v7) = ((__int64 (__fastcall *)(struct ITransferSource *, void *, const unsigned __int16 *, _QWORD, struct IShellItem **))v12->lpVtbl->RenameItem)(
                        v12,
                        v13,
                        a3,
                        a4,
                        a5);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v13);
    }
    ((void (__fastcall *)(struct ITransferSource *))v12->lpVtbl->Release)(v12);
    CDelegatingTransfer::CTransferAdviseWrapper::~CTransferAdviseWrapper((CDelegatingTransfer::CTransferAdviseWrapper *)v14);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
  return (unsigned int)v7;
}
