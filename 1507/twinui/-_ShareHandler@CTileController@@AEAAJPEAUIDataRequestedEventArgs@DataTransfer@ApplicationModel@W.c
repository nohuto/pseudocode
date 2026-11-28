/*
 * XREFs of ?_ShareHandler@CTileController@@AEAAJPEAUIDataRequestedEventArgs@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180591C34
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAVDataRequestedEventArgs@234@@Foundation@Windows@@V_lambda_7d16b6b091f02db555b85c5cb7d00943_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIDataTransferManager@DataTransfer@ApplicationModel@Windows@@PEAUIDataRequestedEventArgs@678@@Z @ 0x18058D190 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVDataTransferManager@DataTransfer@ApplicationMod.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetShareWarningMessage@@YAJPEAUIShellItem@@HPEAPEAUHSTRING__@@@Z @ 0x18059CBF4 (-GetShareWarningMessage@@YAJPEAUIShellItem@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18059CCE4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 */

__int64 __fastcall CTileController::_ShareHandler(
        CTileController *this,
        struct Windows::ApplicationModel::DataTransfer::IDataRequestedEventArgs *a2)
{
  int ShareWarningMessage; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdi
  int TileShareDataPackage; // eax
  int v9; // edx
  HSTRING v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  struct _tagpropertykey v13; // [rsp+40h] [rbp-29h] BYREF
  PCWSTR pszItem; // [rsp+60h] [rbp-9h] BYREF
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  unsigned int *v17; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+90h] [rbp+27h]
  HSTRING v21; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+E0h] [rbp+77h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *ppv; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  ShareWarningMessage = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataRequestedEventArgs *, __int64 *))(*(_QWORD *)a2 + 48LL))(
                          a2,
                          &v22);
  if ( ShareWarningMessage >= 0 )
  {
    v5 = *((_QWORD *)this + 10);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    (*(void (__fastcall **)(__int64, unsigned int **))(*(_QWORD *)v5 + 616LL))(v5, &v17);
    if ( v18 != 1 )
    {
      v21 = 0LL;
      ShareWarningMessage = GetShareWarningMessage(0LL, (v18 != 0) + 4065, &v21);
      if ( ShareWarningMessage >= 0 )
      {
        ShareWarningMessage = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 72LL))(v22, v21);
        if ( ShareWarningMessage >= 0 )
        {
          v6 = 10404LL;
          if ( v18 )
            v6 = 10405LL;
          WinSqmIncrementDWORD(0LL, v6, 1LL);
        }
      }
      Windows::Internal::String::~String(&v21);
LABEL_33:
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v17);
      goto LABEL_34;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_ShareFromLauncher_SharePreflight_Start);
    v7 = *((_QWORD *)this + 8);
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    ShareWarningMessage = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v7 + 120LL))(
                            v7,
                            *v17,
                            &v21);
    if ( ShareWarningMessage < 0 )
    {
LABEL_30:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_ShareFromLauncher_SharePreflight_Stop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_33;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v12,
                v21,
                1u,
                (__int64)&PKEY_AppUserModel_ParentID,
                1u) >= 0 )
    {
      pszItem = 0LL;
      v13 = PKEY_AppUserModel_ParentID;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v12,
                  (__int128 *)&v13,
                  (LARGE_INTEGER *)&pszItem) >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemInKnownFolder(
               &FOLDERID_AppsFolder,
               0x4000u,
               pszItem,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&ppv) >= 0 )
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v21, (__int64 *)&ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    TileShareDataPackage = MakeTileShareDataPackage((struct IShellItem *)v21, &ppv);
    ShareWarningMessage = TileShareDataPackage;
    if ( TileShareDataPackage >= 0 )
    {
      ShareWarningMessage = (*(__int64 (__fastcall **)(__int64, struct Windows::ApplicationModel::DataTransfer::IDataPackage *))(*(_QWORD *)v22 + 56LL))(
                              v22,
                              ppv);
      if ( ShareWarningMessage >= 0 )
        WinSqmIncrementDWORD(0LL, 10402LL, 1LL);
      goto LABEL_29;
    }
    if ( TileShareDataPackage == -2147023728 )
    {
      v9 = 4067;
    }
    else
    {
      if ( TileShareDataPackage != -2147024809 )
      {
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
        goto LABEL_30;
      }
      v9 = 4068;
    }
    v11 = 0LL;
    ShareWarningMessage = GetShareWarningMessage((struct IShellItem *)v21, v9, &v11);
    if ( ShareWarningMessage >= 0 )
    {
      ShareWarningMessage = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v22 + 72LL))(v22, v11);
      if ( ShareWarningMessage >= 0 )
        WinSqmIncrementDWORD(0LL, 10403LL, 1LL);
    }
    Windows::Internal::String::~String(&v11);
    goto LABEL_29;
  }
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)ShareWarningMessage;
}
