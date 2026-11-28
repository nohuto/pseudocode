/*
 * XREFs of ?s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z @ 0x18059C86C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059B400 (-Run@-$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     BuildUniqueLinkName @ 0x18024C5B4 (BuildUniqueLinkName.c)
 *     SHGetLocalizedName @ 0x18024D190 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x18024D6E0 (SHSetLocalizedName.c)
 *     ??$As@UIPersistFile@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistFile@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805999AC (--$As@UIPersistFile@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPersi.c)
 *     ?s_AuthorizeShortcutInAppResolver@CPinToStartScreen@@CAJPEBG0@Z @ 0x18059C770 (-s_AuthorizeShortcutInAppResolver@CPinToStartScreen@@CAJPEBG0@Z.c)
 *     ?s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059CEE0 (-s_GetShellLinkAndRelativeName@CPinToStartScreen@@CAJAEAVCMarshaledInterface@@0PEAPEAUIShellLink.c)
 */

__int64 __fastcall CPinToStartScreen::s_CreateAndPinItemImpl(
        const unsigned __int16 *a1,
        struct CMarshaledInterface *a2,
        struct CMarshaledInterface *a3,
        char a4)
{
  int ShellLinkAndRelativeName; // esi
  struct IShellLinkW *v9; // rbx
  __int64 v10; // r8
  int pidsRes; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  struct IShellLinkW *v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR pszPath; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v23; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v26; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-58h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v29; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  WCHAR pszResModule[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR v33[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v17 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  pszPath = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  v30 = -1LL;
  v31 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v21 = -1LL;
  v22 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  ShellLinkAndRelativeName = CPinToStartScreen::s_GetShellLinkAndRelativeName(
                               a2,
                               a3,
                               &v17,
                               &v23,
                               (unsigned __int16 **)&pszPath,
                               &v29);
  if ( ShellLinkAndRelativeName >= 0 )
  {
    pidsRes = -1;
    if ( !pszPath || !*pszPath || SHGetLocalizedName(pszPath, pszResModule, 0x104u, &pidsRes) < 0 )
      pidsRes = -1;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
    v9 = v17;
    ShellLinkAndRelativeName = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
                                 v17,
                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                 &v18);
    if ( ShellLinkAndRelativeName >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      IPropertyStore_GetString(v18, (__int64)&PKEY_Link_Arguments, &v26);
    }
    if ( (int)CPinToStartScreen::s_AuthorizeShortcutInAppResolver(v29, v26) >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
      if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
             v9,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v13) >= 0 )
      {
        LOWORD(ppszPath) = 3;
        LODWORD(v15) = 2;
        if ( (*(int (__fastcall **)(__int64, void *, PWSTR *))(*(_QWORD *)v13 + 48LL))(
               v13,
               &PKEY_AppUserModel_InstalledBy,
               &ppszPath) >= 0 )
        {
          LOWORD(ppszPath) = 31;
          v15 = (__int64)a1;
          if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PWSTR *))(*(_QWORD *)v13 + 48LL))(
                 v13,
                 &PKEY_AppUserModel_ID,
                 &ppszPath) >= 0 )
          {
            if ( !a4
              || (LOWORD(ppszPath) = 3,
                  LODWORD(v15) = 1,
                  (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PWSTR *))(*(_QWORD *)v13 + 48LL))(
                    v13,
                    &PKEY_AppUserModel_PreventPinning,
                    &ppszPath) >= 0) )
            {
              if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13) >= 0 )
              {
                ppszPath = 0LL;
                v15 = 0LL;
                v16 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                v15 = -1LL;
                v16 = -1LL;
                if ( SHGetKnownFolderPath(&FOLDERID_Programs, 0x8800u, 0LL, &ppszPath) >= 0
                  && BuildUniqueLinkName((char *)v23, ppszPath, v10, (char *)v33) >= 0 )
                {
                  v19 = 0LL;
                  if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistFile>(&v17, &v19) >= 0
                    && (*(int (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, v33, 0LL) >= 0
                    && pszResModule[0]
                    && pidsRes != -1 )
                  {
                    SHSetLocalizedName(v33, pszResModule, pidsRes);
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  return (unsigned int)ShellLinkAndRelativeName;
}
