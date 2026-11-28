/*
 * XREFs of ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804A9B64
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9440 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800186F0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x1803CC314 (-PathIsRemovable@@YAHPEBG@Z.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1804A8460 (--$GetAsString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___7 @ 0x1804A8514 (MessageBoxHelper--ShellMessageBoxTextScaled___7.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3 @ 0x1804A85D4 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____3.c)
 *     ?GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z @ 0x1804A86B0 (-GetDlgItemPath@@YAXPEAUHWND__@@HPEAG@Z.c)
 *     ?SetEditFocus@@YAXPEAUHWND__@@@Z @ 0x1804A8A1C (-SetEditFocus@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x1804A8F10 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _ValidateLink(HWND *a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  int v5; // edx
  HWND DlgItem; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // r14d
  int (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v14)(_QWORD, GUID *, __int64 *); // rbx
  const char *v15; // r9
  void **v16; // rax
  int v17; // eax
  LPCWSTR lpString; // [rsp+30h] [rbp-D0h] BYREF
  void *v19; // [rsp+38h] [rbp-C8h] BYREF
  PROPERTYKEY v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  void *v22; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR dirs[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszStart[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR String[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  unsigned __int16 v27[264]; // [rsp+6B0h] [rbp+5B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+908h] [rbp+808h]

  if ( *((_DWORD *)a1 + 8) )
  {
    GetDlgItemPath(a1[2], a2, pszStart);
    if ( pszStart[0]
      && !StrChrW(pszStart, 0x25u)
      && !PathIsUNCW(pszStart)
      && !(unsigned int)PathIsRemovable(pszStart)
      && !PathIsDirectoryW(pszStart) )
    {
      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3(v4, a1[2], (const WCHAR *)0x1071);
      v5 = 12290;
LABEL_8:
      DlgItem = GetDlgItem(a1[2], v5);
      SetEditFocus(DlgItem);
      return 0LL;
    }
    if ( (int)_GetPathAndArgs(a1, pszPath, v3, v27, 0x104u) < 0 || !pszPath[0] )
      goto LABEL_38;
    PathRemoveBlanksW(pszPath);
    PathUnquoteSpacesW(pszPath);
    if ( !PathIsRootW(pszPath) || !(unsigned int)PathIsRemovable(pszPath) )
    {
      if ( (unsigned int)PathIsLnk(pszPath) )
      {
        MessageBoxHelper::ShellMessageBoxTextScaled___7(v9, a1[2], v10);
LABEL_15:
        v5 = 13058;
        goto LABEL_8;
      }
      dirs[0] = pszStart;
      dirs[1] = 0LL;
      if ( PathResolve(pszPath, dirs, 0xBu) )
        goto LABEL_22;
      if ( (int)_GetPathAndArgs(a1, pszPath, v11, v27, 0x104u) < 0
        || !(unsigned int)SHExpandEnvironmentStringsW(pszPath, String, 260LL) )
      {
LABEL_38:
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____3(v8, a1[2], (const WCHAR *)0x1072);
        goto LABEL_15;
      }
      if ( !PathIsRootW(String) || !(unsigned int)PathIsRemovable(String) )
      {
        if ( PathResolve(String, dirs, 0xBu) )
        {
LABEL_22:
          v12 = *((_DWORD *)a1 + 12);
          if ( *((_DWORD *)a1 + 11) )
            *((_DWORD *)a1 + 12) = 0;
          if ( *((_BYTE *)a1 + 1116) )
          {
            PathQuoteSpacesW(pszPath);
            v21 = 0LL;
            lpString = 0LL;
            v22 = 0LL;
            v13 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1[1];
            v14 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            if ( v14(v13, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v21) < 0
              || (v20 = PKEY_Link_Arguments,
                  v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22),
                  (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                         &v21,
                         (__int128 *)&v20,
                         (PWSTR *)v16) < 0) )
            {
              wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v19,
                (char *)pszPath,
                0xFFFFFFFFFFFFFFFFuLL,
                v15);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                (void **)&lpString,
                &v19);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
            }
            else
            {
              v17 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (char *)&lpString,
                      L"%s %s",
                      pszPath,
                      v22);
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x42D,
                  (int)"shell\\shell32\\linkprop.cpp",
                  (const char *)(unsigned int)v17);
            }
            if ( lpString )
              SetDlgItemTextW(a1[2], 13058, lpString);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v22);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
          else
          {
            PathComposeWithArgs(pszPath, v27);
            memset_0(String, 0, 0x208uLL);
            GetDlgItemTextW(a1[2], 13058, String, 260);
            if ( lstrcmpiW(pszPath, String) )
              SetDlgItemTextW(a1[2], 13058, pszPath);
          }
          if ( *((_DWORD *)a1 + 11) )
            *((_DWORD *)a1 + 12) = v12;
          return 1LL;
        }
        goto LABEL_38;
      }
    }
  }
  return 1LL;
}
