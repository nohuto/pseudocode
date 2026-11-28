/*
 * XREFs of ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x1803BB0A0
 * Callers:
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803BA7C0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18002E4E8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x18025ED90 (SHExtCoCreateInstanceCheckCategory.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802A51B4 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1803BAC2C (-InitFromItem@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERT.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803BBD70 (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall CErrorResolutionVerb::_ExecuteConflictResolutionHandler(POINT *this, struct IShellItem *a2)
{
  int FileSystemOrPlaceholderPath; // ebx
  __int64 v5; // rax
  DWORD v6; // ebx
  __int64 *v7; // rbx
  unsigned __int16 *v8; // r14
  __int64 v9; // rsi
  HMONITOR v10; // rdi
  int v12[2]; // [rsp+40h] [rbp-29h] BYREF
  enum SYNC_TRANSFER_STATUS v13[2]; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-19h] BYREF
  __int64 v15; // [rsp+58h] [rbp-11h]
  __int64 v16; // [rsp+60h] [rbp-9h]
  GUID pguid; // [rsp+68h] [rbp-1h] BYREF
  PROPVARIANT propvar; // [rsp+78h] [rbp+Fh] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, &v14);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    FileSystemOrPlaceholderPath = -2147023728;
    if ( (int)GetSyncTransferStatusFromIndexer(v14, 0LL, v13, v12) >= 0
      && v13[0] == STS_HASERROR
      && v12[0] == -2147218681 )
    {
      *(_QWORD *)v13 = 0LL;
      FileSystemOrPlaceholderPath = CPropertyStoreHelperBase<INamedPropertyStore>::InitFromItem((__int64)v13, a2);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        propvar.vt = 0;
        pguid = GUID_NULL;
        FileSystemOrPlaceholderPath = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                                        v13,
                                        (__int64)L"ConflictResolutionCLSID",
                                        &propvar);
        if ( FileSystemOrPlaceholderPath >= 0 )
        {
          pguid = GUID_NULL;
          if ( propvar.vt )
            FileSystemOrPlaceholderPath = PropVariantToGUID(&propvar, &pguid);
          else
            FileSystemOrPlaceholderPath = -2147023728;
        }
        PropVariantClear(&propvar);
        if ( FileSystemOrPlaceholderPath >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&CLSID_CachedFileUpdaterMergeHandler.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&CLSID_CachedFileUpdaterMergeHandler.Data1 )
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)CLSID_CachedFileUpdaterMergeHandler.Data4;
          *(_QWORD *)v12 = 0LL;
          v6 = 1;
          if ( v5 )
            v6 = 4;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12);
          FileSystemOrPlaceholderPath = SHExtCoCreateInstanceCheckCategory(
                                          &pguid,
                                          &CATID_FilePlaceholderMergeHandler,
                                          0LL,
                                          v6,
                                          0,
                                          &GUID_d97b5aac_c792_433c_975d_35c4eadc7a9d,
                                          (LPVOID *)v12);
          if ( FileSystemOrPlaceholderPath >= 0 )
          {
            v7 = *(__int64 **)v12;
            v8 = v14;
            v9 = **(_QWORD **)v12;
            v10 = MonitorFromPoint(this[7], 2u);
            FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 *, HMONITOR))(v9 + 32))(
                                            v7,
                                            v8,
                                            v10);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12);
        }
      }
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v13);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
