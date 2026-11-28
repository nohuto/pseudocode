/*
 * XREFs of ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059E8F8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059DF20 (-Run@-$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18012B58C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     BuildUniqueLinkName @ 0x18024C5B4 (BuildUniqueLinkName.c)
 *     SHGetLocalizedName @ 0x18024D190 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x18024D6E0 (SHSetLocalizedName.c)
 *     IPropertyStore_SetBool @ 0x1804F2C6C (IPropertyStore_SetBool.c)
 *     ??$As@UIPersistFile@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistFile@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805999AC (--$As@UIPersistFile@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPersi.c)
 *     ?s_AuthorizeShortcutInAppResolver@@YAJPEBG0@Z @ 0x18059E7B8 (-s_AuthorizeShortcutInAppResolver@@YAJPEBG0@Z.c)
 *     ?s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059EE88 (-s_GetShellLinkAndRelativeNameFromItem@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 *     ?s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG22@Z @ 0x18059F284 (-s_GetShellLinkAndRelativeNameFromLink@@YAJAEAVCMarshaledInterface@@PEAPEAUIShellLinkW@@PEAPEAG2.c)
 */

__int64 __fastcall s_CreateAndPinItemImpl(struct CMarshaledInterface *a1, struct CMarshaledInterface *a2, char a3)
{
  int ShellLinkAndRelativeNameFromLink; // eax
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int AppID; // eax
  __int64 v11; // r8
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellLinkW *v14; // [rsp+38h] [rbp-C8h] BYREF
  int pidsRes; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  BOOL v22[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR pszPath; // [rsp+98h] [rbp-68h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v29; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v32; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  WCHAR pszResModule[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v36[264]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  v14 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  *(_QWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  pszPath = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  v23 = -1LL;
  v24 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v27 = -1LL;
  v28 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  v14 = 0LL;
  v19 = 0LL;
  pszPath = 0LL;
  *(_QWORD *)v22 = 0LL;
  if ( *(_QWORD *)a2 )
  {
    ShellLinkAndRelativeNameFromLink = s_GetShellLinkAndRelativeNameFromLink(
                                         a2,
                                         &v14,
                                         &v19,
                                         (unsigned __int16 **)&pszPath,
                                         (unsigned __int16 **)v22);
    v7 = ShellLinkAndRelativeNameFromLink;
    if ( ShellLinkAndRelativeNameFromLink < 0 )
    {
      v8 = 191LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)ShellLinkAndRelativeNameFromLink);
      goto LABEL_8;
    }
  }
  else
  {
    ShellLinkAndRelativeNameFromLink = s_GetShellLinkAndRelativeNameFromItem(
                                         a1,
                                         &v14,
                                         &v19,
                                         (unsigned __int16 **)&pszPath,
                                         (unsigned __int16 **)v22);
    v7 = ShellLinkAndRelativeNameFromLink;
    if ( ShellLinkAndRelativeNameFromLink < 0 )
    {
      v8 = 195LL;
      goto LABEL_4;
    }
  }
  v7 = 0;
LABEL_8:
  if ( v7 >= 0 )
  {
    pidsRes = -1;
    if ( !pszPath || !*pszPath || SHGetLocalizedName(pszPath, pszResModule, 0x104u, &pidsRes) < 0 )
      pidsRes = -1;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    v9 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v14->lpVtbl->QueryInterface)(
           v14,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      IPropertyStore_GetString(v13, (__int64)&PKEY_Link_Arguments, &v29);
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      AppID = GenerateAppID(*(unsigned __int16 **)v22, v29, v19, (char **)&v32);
      v7 = AppID;
      if ( AppID >= 0 )
      {
        if ( (int)s_AuthorizeShortcutInAppResolver(*(const unsigned __int16 **)v22, v29) >= 0 )
        {
          LOWORD(ppszPath) = 19;
          LODWORD(v17) = 2;
          if ( (*(int (__fastcall **)(__int64, void *, PWSTR *))(*(_QWORD *)v13 + 48LL))(
                 v13,
                 &PKEY_AppUserModel_InstalledBy,
                 &ppszPath) >= 0 )
          {
            LOWORD(ppszPath) = 31;
            v17 = (__int64)v32;
            if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PWSTR *))(*(_QWORD *)v13 + 48LL))(
                   v13,
                   &PKEY_AppUserModel_ID,
                   &ppszPath) >= 0
              && (!a3 || (int)IPropertyStore_SetBool(v13, (__int64)&PKEY_AppUserModel_PreventPinning, 1) >= 0)
              && (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13) >= 0 )
            {
              ppszPath = 0LL;
              v17 = 0LL;
              v18 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              v17 = -1LL;
              v18 = -1LL;
              if ( SHGetKnownFolderPath(&FOLDERID_Programs, 0x8800u, 0LL, &ppszPath) >= 0
                && BuildUniqueLinkName((char *)v19, ppszPath, v11, (char *)v36) >= 0 )
              {
                v25 = 0LL;
                if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistFile>(&v14, &v25) >= 0
                  && (*(int (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v25 + 48LL))(v25, v36, 0LL) >= 0
                  && pszResModule[0]
                  && pidsRes != -1 )
                {
                  SHSetLocalizedName(v36, pszResModule, pidsRes);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            }
          }
        }
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE6,
          (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
          (const char *)(unsigned int)AppID);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD9,
      (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v7;
}
