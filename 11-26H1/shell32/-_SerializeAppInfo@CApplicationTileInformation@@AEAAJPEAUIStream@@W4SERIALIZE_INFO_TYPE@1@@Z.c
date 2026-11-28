/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180395CE0
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x180394FA0 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016DB64 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$CopyTo@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJPEAPEAUIPropertyStore@@@Z @ 0x18039394C (--$CopyTo@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJPEAPEAUIPropertyStore@@@.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x180395604 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1803956E8 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x180395920 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180395C08 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  int Instance; // ebx
  int v5; // r14d
  __int64 v6; // rcx
  CApplicationTileInformation *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // r12d
  int v11; // r13d
  struct IPropertyStore **v12; // rsi
  unsigned int *v13; // rax
  CApplicationTileInformation *v14; // rcx
  unsigned __int16 *v15; // rax
  bool v16; // al
  int v17; // eax
  __int128 **v18; // rcx
  bool v19; // al
  __int128 **v20; // rcx
  void *v22; // [rsp+38h] [rbp-79h] BYREF
  __int64 v23; // [rsp+40h] [rbp-71h]
  __int64 v24; // [rsp+48h] [rbp-69h]
  struct _tagpropertykey v25; // [rsp+58h] [rbp-59h] BYREF
  struct _tagpropertykey v26; // [rsp+78h] [rbp-39h] BYREF
  struct IPropertyStore *v27; // [rsp+98h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-1h] BYREF

  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  v5 = 0;
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_60;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      v6,
      &TileManagement_AppTileInfo_PopulateShortcut_Start,
      *(const wchar_t **)(a1 + 48));
  if ( !*(_DWORD *)(a1 + 112) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v27);
    if ( Instance >= 0 )
    {
      v30 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v27,
                   &v30);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v30 + 40LL))(v30, a2) >= 0 )
      {
        v29 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
        Instance = Microsoft::WRL::ComPtr<IShellLinkW>::CopyTo<IPropertyStore>(&v27, (__int64)&v29);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v29,
                       (struct CPropertyStoreHelper *)(a1 + 72),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    if ( Instance < 0 )
      goto LABEL_55;
  }
  v27 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v27);
  Instance = Microsoft::WRL::ComPtr<IShellLinkW>::CopyTo<IPropertyStore>(&ppv, (__int64)&v27);
  if ( Instance < 0 )
    goto LABEL_54;
  v10 = *(_DWORD *)(a1 + 112);
  v11 = 18;
  if ( v10 )
    v11 = 31;
  v12 = (struct IPropertyStore **)(a1 + 72);
  while ( v5 < v11 )
  {
    v13 = (unsigned int *)&unk_1806222B8;
    if ( v10 )
      v13 = (unsigned int *)&unk_180621ED8;
    v14 = (CApplicationTileInformation *)v13[8 * v5];
    v15 = (unsigned __int16 *)&unk_1806222AC;
    if ( v10 )
      v15 = (unsigned __int16 *)&unk_180621ECC;
    v9 = v15[16 * v5];
    v16 = (_WORD)v9 != 29 || (_DWORD)v14 == 13;
    if ( (_DWORD)v14 == -1 || !v16 || (unsigned int)((_DWORD)v14 - 8) <= 1 )
      goto LABEL_49;
    if ( (_DWORD)v14 == 13 )
    {
      v17 = CApplicationTileInformation::_CopyFlags(
              v14,
              (const struct CPropertyStoreHelper *)(a1 + 72),
              (struct CPropertyStoreHelper *)&v27,
              *(_DWORD *)(a1 + 104));
    }
    else
    {
      if ( (_DWORD)v14 == 10 )
      {
        v18 = &off_1806222B0;
        if ( v10 )
          v18 = (__int128 **)&off_180621ED0;
        Instance = _CopyPropertyIfPresent((const struct _tagpropertykey *)v18[4 * v5], v9, *v12, v27, 0);
        if ( Instance >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
          v23 = -1LL;
          v24 = -1LL;
          v25 = PKEY_AppUserModel_ActivationContext;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (_QWORD *)(a1 + 72),
                      (__int128 *)&v25,
                      (unsigned __int16 **)&v22) >= 0
            || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22),
                v23 = -1LL,
                v24 = -1LL,
                v26 = PKEY_AppUserModel_ActivationContext,
                Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                             (_QWORD *)(a1 + 88),
                             (__int128 *)&v26,
                             (unsigned __int16 **)&v22),
                Instance >= 0) )
          {
            Instance = ((__int64 (__fastcall *)(struct IUnknown *, void *))ppv->lpVtbl[3].Release)(ppv, v22);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
        }
        goto LABEL_49;
      }
      v19 = (_DWORD)v14 == 11 || *(_DWORD *)(a1 + 112) != 3 && (_DWORD)v14 == 2;
      v20 = &off_1806222B0;
      if ( v10 )
        v20 = (__int128 **)&off_180621ED0;
      v17 = _CopyPropertyIfPresent((const struct _tagpropertykey *)v20[4 * v5], v9, *v12, v27, v19);
    }
    Instance = v17;
LABEL_49:
    ++v5;
    if ( Instance < 0 )
      goto LABEL_54;
  }
  Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, __int64, PROPERTYKEY **))v27->lpVtbl->Commit)(
               v27,
               v9,
               &off_180621ED0);
  if ( Instance >= 0 && *(_DWORD *)(a1 + 112) == 3 )
    _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v27, *v12, 0);
LABEL_54:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v27);
LABEL_55:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v8, &TileManagement_AppTileInfo_PopulateShortcut_Stop, (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, a2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 88));
  }
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
