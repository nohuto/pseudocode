/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  HWND DlgItem; // rdi
  __int64 LinkExtraData; // rax
  void *v5; // rbx
  const WCHAR *v6; // r15
  int FeatureStateFromDescriptorW; // eax
  UINT v8; // edx
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  int v16; // eax
  bool v17; // zf
  const WCHAR *FileNameW; // rax
  int (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rbx
  const char *v21; // r9
  void **v22; // rax
  int v23; // eax
  HWND v24; // rax
  HWND v25; // rax
  HWND v26; // rbx
  signed int v27; // eax
  unsigned int i; // ecx
  signed int v29; // eax
  UINT v30; // edi
  struct IBindCtx *v31; // r8
  HWND v32; // rbx
  HWND v33; // rax
  void *v34; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchValueBuf[2]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v36[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+70h] [rbp-90h] BYREF
  SHFILEINFOW psfi; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR pszStr2[16]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR String[264]; // [rsp+5A0h] [rbp+4A0h] BYREF
  WCHAR pszPath[264]; // [rsp+7B0h] [rbp+6B0h] BYREF
  WCHAR Buffer[264]; // [rsp+9C0h] [rbp+8C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C28h] [rbp+B28h]

  v36[0] = 0;
  v37 = 0;
  memset_0(&psfi, 0, sizeof(psfi));
  v2 = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((_QWORD *)a1 + 1), 0LL, 0LL) & 0x2000;
  SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, 0x2B8u, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    pcchValueBuf[0] = 260;
    DlgItem = GetDlgItem(*((HWND *)a1 + 2), 13059);
    _DisableAllChildren(*((HWND *)a1 + 2));
    _UpdateLinkIcon((HWND *)a1, 0LL);
    LinkExtraData = _GetLinkExtraData(*((struct IShellLinkW **)a1 + 1));
    v5 = (void *)LinkExtraData;
    v6 = (const WCHAR *)(LinkExtraData + 268);
    if ( !LinkExtraData
      || (FeatureStateFromDescriptorW = MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 268),
          v8 = 4234,
          FeatureStateFromDescriptorW != 1) )
    {
      v8 = 4233;
    }
    LoadStringW(g_hinst, v8, Buffer, 260);
    SetWindowTextW(DlgItem, Buffer);
    EnableWindow(DlgItem, 1);
    if ( v5 )
    {
      if ( !MsiGetProductInfoW(v6, L"ProductName", Buffer, pcchValueBuf) )
      {
        v9 = GetDlgItem(*((HWND *)a1 + 2), 13058);
        SetWindowTextW(v9, Buffer);
      }
      LocalFree(v5);
    }
    v10 = GetDlgItem(*((HWND *)a1 + 2), 102);
    EnableWindow(v10, 1);
    v11 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v11, 1);
    v12 = GetDlgItem(*((HWND *)a1 + 2), 13316);
    EnableWindow(v12, 1);
    v13 = GetDlgItem(*((HWND *)a1 + 2), 13320);
    EnableWindow(v13, 1);
    v14 = GetDlgItem(*((HWND *)a1 + 2), 13313);
    EnableWindow(v14, 1);
    v15 = GetDlgItem(*((HWND *)a1 + 2), 13154);
    EnableWindow(v15, 1);
    goto LABEL_33;
  }
  memset_0(dwFileAttributes, 0, sizeof(dwFileAttributes));
  v16 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**((_QWORD **)a1 + 1) + 24LL))(
          *((_QWORD *)a1 + 1),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v17 = v16 == 0;
  if ( v16 < 0 )
  {
    v17 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**((_QWORD **)a1 + 1) + 24LL))(
            *((_QWORD *)a1 + 1),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  }
  if ( !v17 )
  {
    *((_DWORD *)a1 + 8) = 0;
    v24 = GetDlgItem(*((HWND *)a1 + 2), 13058);
    EnableWindow(v24, 0);
    v25 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v25, 0);
    *(_QWORD *)pcchValueBuf = 0LL;
    (*(void (__fastcall **)(_QWORD, DWORD *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), pcchValueBuf);
    if ( !*(_QWORD *)pcchValueBuf )
    {
      goto LABEL_33;
    }
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)pcchValueBuf, 0xC000u, pszPath, 0x104u, 0LL);
    wcscpy(pszStr2, L"searchms:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
    {
      SHGetNameAndFlagsW(*(LPCITEMIDLIST *)pcchValueBuf, 0x4000u, pszPath, 0x104u, 0LL);
    }
    ILRemoveLastID(*(LPITEMIDLIST *)pcchValueBuf);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)pcchValueBuf, 0, String, 0x104u, 0LL);
    ILFree(*(LPITEMIDLIST *)pcchValueBuf);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13065, String);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13059, pszPath);
    goto LABEL_32;
  }
  *((_DWORD *)a1 + 8) = 1;
  if ( !SHGetFileInfoW(pszPath, dwFileAttributes[0], &psfi, 0x2B8u, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW((__int64)pszPath, (__int64)Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW(Buffer, dwFileAttributes[0], &psfi, 0x2B8u, 0x410u);
  }
  SetDlgItemTextW(*((HWND *)a1 + 2), 13059, psfi.szTypeName);
  StringCchCopyW(String, 0x104uLL, pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13065, FileNameW);
  if ( !*((_BYTE *)a1 + 1116) )
  {
    (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 80LL))(
      *((_QWORD *)a1 + 1),
      String,
      260LL);
    PathComposeWithArgs((__int64)pszPath, (__int64)String);
    GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
    if ( !lstrcmpW(pszPath, String) )
    {
      goto LABEL_33;
    }
LABEL_32:
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
    goto LABEL_33;
  }
  PathQuoteSpacesW(pszPath);
  v39 = 0LL;
  *(_QWORD *)pcchValueBuf = 0LL;
  pv = 0LL;
  v19 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a1 + 1);
  v20 = **v19;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  if ( v20(v19, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v39) < 0
    || (wcscpy(pszStr2, (const wchar_t *)&PKEY_Link_Arguments),
        v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv),
        (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
               &v39,
               (__int128 *)pszStr2,
               (PWSTR *)v22) < 0) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v34,
      (char *)pszPath,
      0xFFFFFFFFFFFFFFFFuLL,
      v21);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)pcchValueBuf,
      &v34);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v34);
  }
  else
  {
    v23 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            (char *)pcchValueBuf,
            L"%s %s",
            pszPath,
            pv);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        478LL,
        (__int64)"shell\\shell32\\linkprop.cpp",
        (const char *)(unsigned int)v23);
    }
  }
  if ( *(_QWORD *)pcchValueBuf )
  {
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, *(LPCWSTR *)pcchValueBuf);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pcchValueBuf);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_33:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 64LL))(*((_QWORD *)a1 + 1), String, 260LL);
  v26 = (HWND)*((_QWORD *)a1 + 2);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v26, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 48LL))(*((_QWORD *)a1 + 1), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13313, String);
  (*(void (__fastcall **)(_QWORD, _WORD *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), v36);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, v36[0], 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v27 = 4167;
  v37 = 4167;
  do
  {
    LoadStringW(g_hinst, v27, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v27 = v37 + 1;
    v37 = v27;
  }
  while ( v27 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v37);
  for ( i = 0; i < 3; ++i )
  {
    if ( dword_18067A710[i] == v37 )
    {
      break;
    }
  }
  v29 = 0;
  if ( i != 3 )
  {
    v29 = i;
  }
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v29, 0LL);
  _UpdateLinkIcon((HWND *)a1, 0LL);
  v41 = 0LL;
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), (__int64)&v41) >= 0 && _(&CLSID_SymLink, &v41) )
  {
    _DisableAllChildren(*((HWND *)a1 + 2));
    pv = 0LL;
    v30 = 1033;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pv) >= 0 )
    {
      v30 = (unsigned int)SHGetAttributesWithBindCtx(0LL, (const ITEMIDLIST *)pv, v31, 0x20000000) != 0 ? 1033 : 1040;
      CoTaskMemFree(pv);
    }
    v32 = GetDlgItem(*((HWND *)a1 + 2), 13318);
    LoadStringW(g_hinst, v30, Buffer, 260);
    SetWindowTextW(v32, Buffer);
    EnableWindow(v32, 1);
  }
  pidl2 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pidl2) >= 0 )
  {
    pv = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pv) >= 0
      && ILIsParent((LPCITEMIDLIST)pv, pidl2, 1) )
    {
      v33 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v33, 0);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl2);
}
