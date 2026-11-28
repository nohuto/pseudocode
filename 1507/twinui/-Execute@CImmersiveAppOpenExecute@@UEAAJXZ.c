/*
 * XREFs of ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x180028DAC (-_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z.c)
 *     ?_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z @ 0x180028F64 (-_GetFirstItem@CImmersiveOpenBase@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A32C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18004EDC4 (-s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSIN.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     Template_zqqd @ 0x180062BC8 (Template_zqqd.c)
 *     IUnknown_ServiceExists @ 0x180062E94 (IUnknown_ServiceExists.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     ??$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV234@AEAV234@_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppInstallHelper@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@11$$QEA_N@Z @ 0x180284F74 (--$MakeAndInitialize@VCAppInstallHelper@@V1@AEAV-$NativeString@V-$CoTaskMemPolicy@G_ea_180284F74.c)
 *     ?_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z @ 0x180285354 (-_Begin@CAppInstallHelper@@AEAAJW4InstallStage@1@J@Z.c)
 *     ?_GetPackageInstallError@CImmersiveAppOpenExecute@@CAJPEBG@Z @ 0x1802853D0 (-_GetPackageInstallError@CImmersiveAppOpenExecute@@CAJPEBG@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CImmersiveAppOpenExecute::Execute(CImmersiveAppOpenExecute *this)
{
  unsigned int PackageInstallError; // r12d
  unsigned __int16 *v3; // r13
  unsigned __int16 *v4; // rsi
  HRESULT FirstItem; // r14d
  __int64 v6; // rcx
  const WCHAR *v7; // rdi
  int LaunchAppIDAndArguments; // eax
  int v9; // edx
  int v10; // ecx
  char v11; // bl
  int v12; // ebx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // r8
  const WCHAR *v15; // r9
  unsigned __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // eax
  void *v22; // rdi
  const struct tagLOCAL_OBJECT_ENTRY *v23; // rcx
  PROPERTYKEY v24; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszItem; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  _WORD *v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v35; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v38; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v41; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  void *ppv; // [rsp+150h] [rbp+50h] BYREF
  struct IShellItem *v45; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v46; // [rsp+160h] [rbp+60h] BYREF
  char v47; // [rsp+168h] [rbp+68h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x800) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_ImmersiveApp_OpenVerb_Start);
  PackageInstallError = 0;
  v35 = 0LL;
  v3 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v4 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v47, 0LL);
  if ( *((_QWORD *)this + 17) )
  {
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v47);
    FirstItem = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 17))(
                  *((_QWORD *)this + 17),
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &v47);
  }
  else
  {
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    FirstItem = CImmersiveOpenBase::_GetFirstItem(this, &v45);
    if ( FirstItem >= 0 )
    {
      FirstItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                    (unsigned int)&v47,
                    (_DWORD)v45,
                    0,
                    (unsigned int)&unk_1805CB7C0,
                    8);
      if ( FirstItem >= 0 )
      {
        pszItem = 0LL;
        v24 = PKEY_AppUserModel_ID;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
        v26 = -1LL;
        v27 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v47, &v24, &pszItem) >= 0
          && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&pszItem) )
        {
          v28 = 0LL;
          v24.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
          v29 = 0LL;
          v30 = 0LL;
          v24.pid = 21;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
          v29 = -1LL;
          v30 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v47, &v24, &v28) < 0
            || !v28
            || !*v28 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
            if ( SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   pszItem,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppv) >= 0 )
            {
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v47);
              v17 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                      (unsigned int)&v47,
                      (_DWORD)ppv,
                      0,
                      (unsigned int)&unk_1805CB7C0,
                      8);
              FirstItem = v17;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
                Template_zd(v18, &AppsFolder_ImmersiveApp_OpenVerb_RefreshData, pszItem, v17);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  }
  v7 = &pszStr1;
  if ( FirstItem >= 0 )
  {
    LODWORD(v45) = 0;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
    v42 = -1LL;
    v43 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
    v39 = -1LL;
    v40 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
    v36 = -1LL;
    v37 = -1LL;
    LaunchAppIDAndArguments = CImmersiveOpenBase::_GetLaunchAppIDAndArguments(
                                this,
                                (struct CPropertyStoreHelper *)&v47,
                                &v35,
                                &v38,
                                &v41,
                                (bool *)&ppv);
    v3 = v35;
    FirstItem = LaunchAppIDAndArguments;
    pszItem = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( LaunchAppIDAndArguments < 0 )
      goto LABEL_34;
    v24 = PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
    v26 = -1LL;
    v27 = -1LL;
    FirstItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v47, &v24, &pszItem);
    if ( FirstItem < 0 )
      goto LABEL_34;
    v28 = 0LL;
    v24.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    v29 = 0LL;
    v30 = 0LL;
    v24.pid = 21;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
    v29 = -1LL;
    v30 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v47, &v24, &v28) >= 0
      && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v28) )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      PackageInstallError = CImmersiveAppOpenExecute::_GetPackageInstallError(pszItem);
    }
    v24 = PKEY_Launcher_AppState;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v47, &v24, 7LL, &v45);
    if ( (_DWORD)v45 == 4 )
    {
      LODWORD(v4) = 3;
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
      v7 = &pszStr1;
LABEL_34:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000) != 0 )
      {
        v14 = &pszStr1;
        if ( v3 )
          LODWORD(v14) = (_DWORD)v3;
        Template_zqqd(v10, v9, (_DWORD)v14, (_DWORD)v4, (char)v45, FirstItem);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszItem);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
      v4 = v38;
      goto LABEL_39;
    }
    if ( (_DWORD)v45 == 5 )
    {
      LODWORD(v4) = 5;
      PackageInstallError = -2147023293;
      goto LABEL_54;
    }
    if ( v11 )
    {
      v31 = 0LL;
      v24 = PKEY_AppUserModel_BestShortcut;
      v32 = 0LL;
      v33 = 0LL;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                  &v47,
                  &v24,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &ppv) >= 0 )
      {
        v22 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
        v32 = -1LL;
        v33 = -1LL;
        (*(void (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v22 + 40LL))(v22, 2147844096LL, &v31);
      }
      LODWORD(v4) = 1;
      v12 = 0;
      if ( *((_DWORD *)this + 24) && (int)IUnknown_ServiceExists(*((_QWORD *)this + 14), &SID_ExecuteLogUsage) < 0 )
        v12 = 2;
      v13 = &pszStr1;
      if ( v3 )
        v13 = (const WCHAR *)v3;
      FirstItem = CImmersiveOpenBase::s_LaunchImmersiveApp(
                    v13,
                    v38,
                    v41,
                    v31,
                    *((_QWORD *)this + 14),
                    *((_QWORD *)this + 11),
                    v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
LABEL_31:
      if ( (unsigned int)((_DWORD)v4 - 4) > 1 )
      {
        if ( (_DWORD)v4 == 2 )
        {
          v31 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          FirstItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        &v31,
                        L"ms-windows-store:InstallProgress?PFN=%s",
                        pszItem);
          if ( FirstItem >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
            ppv = 0LL;
            FirstItem = FindObjectInListAndCallCreator(
                          v23,
                          &CLSID_ActivationStoreHelper,
                          &GUID_a1dffaf7_0f96_44c0_a97e_507291947d64,
                          &ppv);
            if ( FirstItem >= 0 )
              FirstItem = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                            ppv,
                            (unsigned int)v45,
                            0LL,
                            v3,
                            v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
        }
        goto LABEL_33;
      }
LABEL_54:
      v24.pid = 14;
      v24.fmtid = (GUID)PKEY_Tile_Flags;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v47, &v24, 0LL, &v46);
      v34 = 0LL;
      LOBYTE(ppv) = BYTE1(v46) & 1;
      FirstItem = Microsoft::WRL::Details::MakeAndInitialize<CAppInstallHelper,CAppInstallHelper,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool>(
                    (unsigned int)&v34,
                    (unsigned int)&pszItem,
                    (unsigned int)&v28,
                    (unsigned int)&v35,
                    (__int64)&ppv);
      if ( FirstItem >= 0 )
      {
        if ( (_DWORD)v4 == 4 )
        {
          v19 = 0LL;
          v20 = 0LL;
          goto LABEL_75;
        }
        if ( (_DWORD)v4 == 5 )
        {
          v19 = PackageInstallError;
          v20 = 1LL;
LABEL_75:
          FirstItem = CAppInstallHelper::_Begin(v34, v20, v19);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_33;
    }
    v46 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    FirstItem = CoCreateInstance(
                  &CLSID_PackageInstallStateStore,
                  0LL,
                  1u,
                  &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29,
                  &v46);
    if ( FirstItem >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v46 + 88LL))(v46, pszItem);
      if ( !v21 )
        goto LABEL_64;
      LODWORD(v4) = 3;
      if ( v21 <= 3 )
      {
        v24.pid = 14;
        v24.fmtid = (GUID)PKEY_Tile_Flags;
        CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v47, &v24, 0LL, &ppv);
        LODWORD(v4) = ((BYTE1(ppv) & 1) == 0) | 2;
        goto LABEL_66;
      }
      if ( v21 == 7 )
      {
        LODWORD(v4) = 4;
        goto LABEL_66;
      }
      if ( v21 != 8 )
      {
        if ( v21 == -1 )
        {
LABEL_65:
          LODWORD(v4) = 5;
          goto LABEL_66;
        }
LABEL_64:
        PackageInstallError = -2147009284;
        goto LABEL_65;
      }
    }
LABEL_66:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    goto LABEL_31;
  }
LABEL_39:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x800) != 0 )
  {
    v15 = &pszStr1;
    if ( v4 )
      v15 = (const WCHAR *)v4;
    if ( v3 )
      v7 = (const WCHAR *)v3;
    Template_zz(v6, &AppsFolder_ImmersiveApp_OpenVerb_Stop, v7, v15);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v47);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
  return (unsigned int)FirstItem;
}
