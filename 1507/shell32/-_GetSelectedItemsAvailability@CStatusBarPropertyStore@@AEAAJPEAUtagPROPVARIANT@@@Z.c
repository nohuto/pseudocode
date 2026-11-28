/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803E7210
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180021960 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180045CB0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3200 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803CDB50 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int StorageProviderInfoFromItem; // ebx
  __int64 v5; // rdi
  unsigned __int16 **v6; // r9
  __int64 v7; // rdi
  UINT v8; // r15d
  PROPERTYKEY SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  LONG v11; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem v12; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItem *v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  StorageProviderInfoFromItem = -2147467259;
  a2->bstrblobVal.pData = 0LL;
  v5 = *((_QWORD *)this + 6);
  if ( v5 && *((_DWORD *)this + 14) )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v13);
    StorageProviderInfoFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v5 + 64LL))(
                                    v5,
                                    0LL,
                                    v13);
    if ( StorageProviderInfoFromItem < 0 )
      goto LABEL_21;
    v12.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((CStorageProviderInfo **)&v12);
    StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(
                                    v13[0],
                                    &v12,
                                    0LL,
                                    v6);
    if ( StorageProviderInfoFromItem >= 0 )
    {
      StorageProviderInfoFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, LONG *))v12.lpVtbl->QueryInterface
                                     + 16))(
                                      v12.lpVtbl,
                                      &v11);
      if ( StorageProviderInfoFromItem >= 0 && (v11 & 2) == 0 )
        StorageProviderInfoFromItem = -2147024846;
    }
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((CStorageProviderInfo **)&v12);
    if ( StorageProviderInfoFromItem < 0 )
      goto LABEL_21;
    v12.lpVtbl = 0LL;
    v7 = *((_QWORD *)this + 6);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
    StorageProviderInfoFromItem = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IShellItem *))(*(_QWORD *)v7 + 32LL))(
                                    v7,
                                    8LL,
                                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                    &v12);
    if ( StorageProviderInfoFromItem >= 0 )
    {
      SecuritySet = PKEY_FilePlaceholderStatus;
      StorageProviderInfoFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                      (__int64 **)&v12,
                                      (__int128 *)&SecuritySet,
                                      &v11);
      if ( StorageProviderInfoFromItem >= 0 )
      {
        if ( (v11 & 1) != 0 )
        {
          v8 = 51344;
LABEL_16:
          if ( StorageProviderInfoFromItem >= 0 )
          {
            if ( (unsigned int)(LoadStringW(g_hinst, v8, Buffer, 260) - 1) <= 0x103 )
              StorageProviderInfoFromItem = InitPropVariantFromString(Buffer, a2);
            else
              StorageProviderInfoFromItem = -2147024774;
          }
          goto LABEL_20;
        }
        v8 = 51345;
        StorageProviderInfoFromItem = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, LONG *))(**((_QWORD **)this + 6)
                                                                                                  + 48LL))(
                                        *((_QWORD *)this + 6),
                                        2LL,
                                        0x20000000LL,
                                        &v11);
        if ( StorageProviderInfoFromItem >= 0 )
        {
          if ( (v11 & 0x20000000) != 0 )
            StorageProviderInfoFromItem = -2147024846;
          goto LABEL_16;
        }
      }
    }
LABEL_20:
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
LABEL_21:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v13);
  }
  return (unsigned int)StorageProviderInfoFromItem;
}
