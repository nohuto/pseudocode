/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18038D16C
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18038B760 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     RemoveHitHighlighting @ 0x18038AA74 (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18038CB1C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_HashStringToDWORD@@YAKPEBG@Z @ 0x18038D658 (-_HashStringToDWORD@@YAKPEBG@Z.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18038E564 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall _GetHashFromConnectedSearchSuggestion(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct CPropertyStoreHelper *a3,
        unsigned __int16 **a4)
{
  const unsigned __int16 *v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // ebx
  void *v14; // rcx
  __int64 *v15; // rax
  int PCSettingsCommandStringFromItem; // eax
  unsigned __int16 *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v23; // [rsp+30h] [rbp-29h]
  LPWSTR lpsz; // [rsp+40h] [rbp-19h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-11h]
  __int64 v26; // [rsp+50h] [rbp-9h]
  unsigned __int16 *v27; // [rsp+58h] [rbp-1h] BYREF
  __int64 v28; // [rsp+60h] [rbp+7h]
  __int64 v29; // [rsp+68h] [rbp+Fh]
  unsigned __int16 *v30; // [rsp+70h] [rbp+17h] BYREF
  __int64 v31; // [rsp+78h] [rbp+1Fh]
  __int64 v32; // [rsp+80h] [rbp+27h]
  __int64 v33; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  LODWORD(v23) = PKEY_AppUserModel_ID.pid;
  *(GUID *)pszPath = PKEY_AppUserModel_ID.fmtid;
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              (__int64 *)a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    *(_QWORD *)cchLength = -1LL;
    *(_OWORD *)pszPath = PKEY_Setting_SettingID;
    v26 = -1LL;
    LODWORD(v23) = 3;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 *)a3,
                (__int128 *)pszPath,
                (unsigned __int16 **)&lpsz) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      *(_QWORD *)cchLength = -1LL;
      *(GUID *)pszPath = PKEY_Link_TargetUrl.fmtid;
      v26 = -1LL;
      LODWORD(v23) = PKEY_Link_TargetUrl.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64 *)a3,
                  (__int128 *)pszPath,
                  (unsigned __int16 **)&lpsz) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        CharLowerBuffW(lpsz, cchLength[0]);
        v19 = _HashStringToDWORD((const unsigned __int16 *)lpsz);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v30,
                L"act_%u",
                v19);
        goto LABEL_19;
      }
      pszPath[0] = 0LL;
      pszPath[1] = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
      pszPath[1] = (PCWSTR)-1LL;
      v23 = -1LL;
      v13 = RemoveHitHighlighting((__int64)a2, pszPath);
      if ( v13 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)pszPath);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(pszPath);
        CharLowerBuffW((LPWSTR)pszPath[0], (DWORD)pszPath[1]);
        v20 = _HashStringToDWORD((const unsigned __int16 *)pszPath[0]);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v30,
                L"%s%u",
                a1,
                v20);
      }
    }
    else
    {
      pszPath[0] = 0LL;
      pszPath[1] = 0LL;
      v23 = 0LL;
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)pszPath,
              L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
              lpsz);
      if ( v13 >= 0 )
      {
        v33 = 0LL;
        v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v33);
        v13 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v15);
        if ( v13 >= 0 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          v28 = -1LL;
          v29 = -1LL;
          PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, v33, &v27);
          v17 = L"PC Setting";
          if ( PCSettingsCommandStringFromItem >= 0 )
            v17 = v27;
          v18 = _HashStringToDWORD(v17);
          v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)&v30,
                  L"set_%u",
                  v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      }
    }
    v14 = pszPath;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v8 = (const unsigned __int16 *)lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    *(_OWORD *)pszPath = PKEY_AppUserModel_ActivationContext;
    v29 = -1LL;
    LODWORD(v23) = 20;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 *)a3,
                (__int128 *)pszPath,
                &v27) < 0 )
    {
      v12 = _HashStringToDWORD(v8);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v30,
              L"appid_%u",
              v12);
    }
    else
    {
      v9 = _HashStringToDWORD(v27);
      v10 = _HashStringToDWORD(v8);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v30,
              L"appid_%u_%u",
              v10,
              v9);
    }
    v13 = v11;
    v14 = &v27;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
LABEL_19:
  if ( v13 >= 0 )
  {
    *a4 = v30;
    v30 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v13;
}
