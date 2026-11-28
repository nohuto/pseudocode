/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180024894
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803D2A90 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x1803D3080 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x18002427C (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x1800247B0 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180024DD8 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1800253D4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1800255FC (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B7F90 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2, int a3)
{
  struct IStream *v4; // r12
  __int64 v6; // r13
  int Instance; // esi
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // al
  bool v11; // r15
  struct IPropertyStore **v12; // r12
  wchar_t **v13; // rax
  CApplicationTileInformation *v14; // rcx
  _DWORD *v15; // r15
  bool v16; // di
  bool v17; // dl
  bool v18; // al
  unsigned __int16 v19; // bx
  bool v20; // al
  struct IPropertyStore *v21; // r8
  int v22; // eax
  const struct CPropertyStoreHelper *v24; // rdx
  CApplicationTileInformation *v25; // rcx
  int v26; // eax
  bool v27; // [rsp+30h] [rbp-89h]
  struct _tagpropertykey v30; // [rsp+40h] [rbp-79h] BYREF
  struct _tagpropertykey v31; // [rsp+60h] [rbp-59h] BYREF
  PROPERTYKEY v32; // [rsp+80h] [rbp-39h] BYREF
  BOOL ppv[2]; // [rsp+A0h] [rbp-19h] BYREF
  BOOL SecuritySet[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v37; // [rsp+C0h] [rbp+7h]
  __int64 v38; // [rsp+C8h] [rbp+Fh]
  CApplicationTileInformation *v39; // [rsp+D0h] [rbp+17h] BYREF

  v4 = a2;
  v6 = 0LL;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellLink,
               0LL,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (void **)SecuritySet);
  if ( Instance < 0 )
    goto LABEL_57;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v8, &TileManagement_AppTileInfo_PopulateShortcut_Start, *(_QWORD *)(a1 + 56));
  v9 = *(unsigned int *)(a1 + 120);
  if ( !(_DWORD)v9 || !a3 || (v10 = 1, a3 == 3) )
    v10 = 0;
  if ( !(_DWORD)v9 || *(_DWORD *)(a1 + 116) == 2 && *(_QWORD *)(a1 + 96) )
  {
    v11 = 0;
    v27 = 0;
  }
  else
  {
    v11 = a3 == 1;
    v27 = a3 == 1;
  }
  if ( v10 )
  {
    v35 = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(SecuritySet, &v35);
    if ( Instance >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v35 + 40LL))(v35, v4) >= 0 && v11 )
        Instance = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)(a1 + 96));
      else
        v27 = 0;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
  }
  else if ( !(_DWORD)v9 )
  {
    *(_QWORD *)ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(ppv);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)ppv);
    if ( Instance >= 0 )
    {
      v39 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, &v39);
      if ( Instance >= 0
        && (*(int (__fastcall **)(CApplicationTileInformation *, struct IStream *))(*(_QWORD *)v39 + 40LL))(v39, v4) >= 0 )
      {
        v35 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv)(
                     *(_QWORD *)ppv,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v35);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v25,
                       (const struct CPropertyStoreHelper *)&v35,
                       (struct CPropertyStoreHelper *)(a1 + 80),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v39);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(ppv);
  }
  if ( Instance < 0 )
    goto LABEL_53;
  *(_QWORD *)ppv = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(ppv);
  Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, BOOL *))SecuritySet)(
               *(_QWORD *)SecuritySet,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               ppv);
  if ( Instance < 0 )
    goto LABEL_52;
  v12 = (struct IPropertyStore **)(a1 + 80);
  if ( _IsDualMode((struct CPropertyStoreHelper *)(a1 + 80)) )
  {
    v13 = (wchar_t **)&unk_1806A1D30;
    LODWORD(v14) = 26;
  }
  else if ( *(_DWORD *)(a1 + 120) )
  {
    v13 = &off_180609E80;
    LODWORD(v14) = 34;
  }
  else
  {
    v13 = &off_18065AAE0;
    LODWORD(v14) = 20;
  }
  v14 = (CApplicationTileInformation *)(int)v14;
  v15 = v13 + 3;
  v39 = (CApplicationTileInformation *)(int)v14;
  while ( v6 < (__int64)v14 )
  {
    v16 = *v15 == 13;
    v17 = *((_WORD *)v15 - 6) != 29 || *v15 == 13;
    LOBYTE(v14) = *v15 != 8 || a3 != 3;
    v18 = *v15 != 9 || a3 != 3;
    if ( *v15 == -1 || !v17 || !(_BYTE)v14 || !v18 )
      goto LABEL_46;
    if ( *v15 == 13 )
      v19 = 19;
    else
      v19 = *((_WORD *)v15 - 6);
    if ( a3 == 2 )
    {
      if ( *v15 == 13 )
      {
        v24 = (const struct CPropertyStoreHelper *)(a1 + 96);
LABEL_66:
        v22 = CApplicationTileInformation::_CopyFlags(
                v14,
                v24,
                (struct CPropertyStoreHelper *)ppv,
                *(_DWORD *)(a1 + 112));
      }
      else
      {
        v20 = *v15 == 11 || *(_DWORD *)(a1 + 120) != 3 && *v15 == 2;
        v21 = *(struct IPropertyStore **)(a1 + 96);
LABEL_44:
        v22 = _CopyPropertyIfPresent(
                *((const struct _tagpropertykey **)v15 - 1),
                v19,
                v21,
                *(struct IPropertyStore **)ppv,
                v20);
      }
      Instance = v22;
      goto LABEL_46;
    }
    if ( v27 )
      Instance = _CopyPropertyIfPresent(
                   *((const struct _tagpropertykey **)v15 - 1),
                   v19,
                   *(struct IPropertyStore **)ppv,
                   *(struct IPropertyStore **)(a1 + 96),
                   0);
    if ( Instance < 0 )
      goto LABEL_46;
    if ( v16 )
    {
      v24 = (const struct CPropertyStoreHelper *)(a1 + 80);
      goto LABEL_66;
    }
    if ( *v15 == 9 )
    {
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v32 = PKEY_Link_TargetParsingPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
      v37 = -1LL;
      v38 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a1 + 80, &v32, &v36) >= 0 )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 160LL))(
                *(_QWORD *)SecuritySet,
                v36);
        goto LABEL_96;
      }
LABEL_97:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
      goto LABEL_46;
    }
    if ( *v15 != 10 )
    {
      v20 = *v15 == 11 || *(_DWORD *)(a1 + 120) != 3 && *v15 == 2;
      v21 = *v12;
      goto LABEL_44;
    }
    Instance = _CopyPropertyIfPresent(
                 *((const struct _tagpropertykey **)v15 - 1),
                 v19,
                 *v12,
                 *(struct IPropertyStore **)ppv,
                 0);
    if ( Instance >= 0 )
    {
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v31 = PKEY_AppUserModel_ActivationContext;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
      v37 = -1LL;
      v38 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a1 + 80, &v31, &v36) >= 0
        || (v30 = PKEY_AppUserModel_ActivationContext,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36),
            v37 = -1LL,
            v38 = -1LL,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a1 + 96, &v30, &v36),
            Instance >= 0) )
      {
        v26 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 88LL))(
                *(_QWORD *)SecuritySet,
                v36);
LABEL_96:
        Instance = v26;
      }
      goto LABEL_97;
    }
LABEL_46:
    v14 = v39;
    ++v6;
    v15 += 8;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 56LL))(*(_QWORD *)ppv);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 0x1Fu, *(struct IPropertyStore **)ppv, *v12, 0);
  }
  v4 = a2;
LABEL_52:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(ppv);
LABEL_53:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v9, &TileManagement_AppTileInfo_PopulateShortcut_Stop, (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream(
                     (CApplicationTileInformation *)a1,
                     *(struct IUnknown **)SecuritySet,
                     v4),
        Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(a1 + 96);
  }
LABEL_57:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
  return (unsigned int)Instance;
}
