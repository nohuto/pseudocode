/*
 * XREFs of ?CopyLinkTargetAsProperty@@YAJPEAUIPropertyStore@@0@Z @ 0x180593504
 * Callers:
 *     ?CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z @ 0x18059365C (-CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD920 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CopyLinkTargetAsProperty(struct IPropertyStore *a1, struct IPropertyStore *a2)
{
  int AsShell; // ebx
  void *v4; // rdi
  GUID fmtid; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int16 v8; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  void *v10; // [rsp+80h] [rbp+20h] BYREF
  struct IPropertyStore *v11; // [rsp+90h] [rbp+30h] BYREF
  struct IPropertyStore *v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  v10 = 0LL;
  fmtid = PKEY_AppUserModel_BestShortcut.fmtid;
  LODWORD(v7) = PKEY_AppUserModel_BestShortcut.pid;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
              &v11,
              (__int64)&fmtid,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v10);
  if ( AsShell >= 0 )
  {
    fmtid = (GUID)0LL;
    v7 = 0LL;
    v4 = v10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
    *(_QWORD *)fmtid.Data4 = -1LL;
    v7 = -1LL;
    AsShell = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, GUID *))(*(_QWORD *)v4 + 136LL))(
                v4,
                &PKEY_Link_TargetParsingPath,
                &fmtid);
    if ( AsShell >= 0 )
    {
      v12 = a2;
      if ( a2 )
        ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
      v8 = 31;
      v9 = *(_QWORD *)&fmtid.Data1;
      AsShell = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))a2->lpVtbl->SetValue)(
                  a2,
                  &PKEY_Link_TargetParsingPath,
                  &v8);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  return (unsigned int)AsShell;
}
