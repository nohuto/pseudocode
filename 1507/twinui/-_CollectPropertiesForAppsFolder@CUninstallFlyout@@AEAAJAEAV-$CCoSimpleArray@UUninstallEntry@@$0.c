/*
 * XREFs of ?_CollectPropertiesForAppsFolder@CUninstallFlyout@@AEAAJAEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5AEC
 * Callers:
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802C52E8 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ??$_InternalSetAtIndex@AEBUUninstallEntry@@@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAX_KAEBUUninstallEntry@@@Z @ 0x1802C53FC (--$_InternalSetAtIndex@AEBUUninstallEntry@@@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPol.c)
 *     ??1UninstallEntry@@QEAA@XZ @ 0x1802C56D4 (--1UninstallEntry@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAJ_K0@Z @ 0x1802C609C (-_EnsureCapacity@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UUninstallEntr.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

__int64 __fastcall CUninstallFlyout::_CollectPropertiesForAppsFolder(__int64 a1, _QWORD *a2)
{
  int As; // esi
  void *v4; // rdx
  __int64 v5; // rcx
  void *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPBC v14; // [rsp+48h] [rbp-B8h] BYREF
  struct IPropertyStore *v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int128 v19; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v22; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  LARGE_INTEGER v25; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  PROPERTYKEY v28; // [rsp+C0h] [rbp-40h] BYREF
  struct _tagpropertykey v29; // [rsp+E0h] [rbp-20h] BYREF
  PROPERTYKEY v30; // [rsp+100h] [rbp+0h] BYREF
  struct _tagpropertykey v31; // [rsp+120h] [rbp+20h] BYREF
  PROPERTYKEY v32[4]; // [rsp+140h] [rbp+40h] BYREF

  v32[0] = PKEY_AppUserModel_ID;
  v32[1] = PKEY_AppUserModel_PackageFamilyName;
  v32[2] = PKEY_AppUserModel_ParentID;
  v32[3] = PKEY_AppUserModel_HostEnvironment;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  As = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( As >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    As = _CreatePropertyBagBindCtx<unsigned long>(v5, v4, 0x40u, &v14);
    if ( As >= 0 )
    {
      v6 = ppv;
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      As = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             v14,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             &v16);
      if ( As >= 0 )
      {
        v11 = 0LL;
        do
        {
          v7 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &v11) )
            break;
          v20 = 0LL;
          v19 = 0LL;
          v21 = 0LL;
          v22.QuadPart = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25.QuadPart = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v18 = 0LL;
          As = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v11, &v18);
          if ( As >= 0 )
          {
            v8 = v18;
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
            As = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, __int64))(*(_QWORD *)v8 + 80LL))(v8, v32, 4LL);
            if ( As >= 0 )
            {
              CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, v15);
              v28 = PKEY_AppUserModel_HostEnvironment;
              As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v12, (__int128 *)&v28, &v17);
              if ( As >= 0 && v17 == 1 )
              {
                v30 = PKEY_AppUserModel_ID;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19 + 8);
                v20 = -1LL;
                v21 = -1LL;
                As = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &v12,
                       (__int128 *)&v30,
                       (LARGE_INTEGER *)&v19 + 1);
                if ( As >= 0 )
                {
                  v31 = PKEY_AppUserModel_PackageFamilyName;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                  v23 = -1LL;
                  v24 = -1LL;
                  CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v12, (__int128 *)&v31, &v22);
                  v29 = PKEY_AppUserModel_ParentID;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
                  v26 = -1LL;
                  v27 = -1LL;
                  CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v12, (__int128 *)&v29, &v25);
                  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v19, &v11);
                  v9 = a2[1];
                  As = 0;
                  if ( v9 != a2[3]
                    || (As = CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_EnsureCapacity(
                               a2,
                               v9 + 1),
                        As >= 0) )
                  {
                    CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_InternalSetAtIndex<UninstallEntry const &>(
                      a2,
                      a2[1]++,
                      (__int64 *)&v19);
                  }
                }
              }
              CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          UninstallEntry::~UninstallEntry((UninstallEntry *)&v19);
        }
        while ( As >= 0 );
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)As;
}
