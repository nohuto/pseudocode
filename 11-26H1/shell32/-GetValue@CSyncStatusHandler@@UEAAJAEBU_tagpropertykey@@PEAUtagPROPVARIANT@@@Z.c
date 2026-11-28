/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18006EF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusHandler::GetValue(
        CSyncStatusHandler *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  void *ppv[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  v3 = 0;
  a3->bstrblobVal.pData = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v10);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
           &v10) >= 0 )
    {
      LOBYTE(v7) = 1;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
             v10,
             *((_QWORD *)this + 4),
             v7,
             a2,
             a3);
    }
    else
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      v3 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 4), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 24LL))(
               *((_QWORD *)this + 3),
               ppv[0],
               a2,
               a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    v8 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
