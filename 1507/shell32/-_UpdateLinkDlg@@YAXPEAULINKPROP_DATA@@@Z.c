/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180448CB8
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180448790 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathComposeWithArgs @ 0x18020D1D4 (PathComposeWithArgs.c)
 *     SetLinkFlags @ 0x18040CBD4 (SetLinkFlags.c)
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x180448000 (-_DisableAllChildren@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x1804482C0 (-_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180449558 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  UINT v3; // r9d
  HWND v4; // rcx
  HWND DlgItem; // rdi
  __int64 LinkExtraData; // rax
  WCHAR *v7; // rbx
  int FeatureStateFromDescriptorW; // eax
  UINT v9; // edx
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  int v17; // eax
  UINT v18; // r9d
  bool v19; // zf
  DWORD v20; // edx
  UINT v21; // r9d
  const WCHAR *FileNameW; // rax
  HWND v23; // rcx
  HWND v24; // rax
  HWND v25; // rax
  HWND v26; // rbx
  signed int v27; // eax
  _DWORD *v28; // r8
  int v29; // ecx
  __int64 v30; // rax
  UINT v31; // r15d
  __int64 v32; // r8
  HWND v33; // rbx
  __int64 v34; // rdi
  HWND v35; // rax
  LPITEMIDLIST v36; // rcx
  ITEMIDLIST *v37; // rcx
  LPITEMIDLIST pcchValueBuf; // [rsp+38h] [rbp-D0h] BYREF
  int v39; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v40; // [rsp+44h] [rbp-C4h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v42[3]; // [rsp+50h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+328h] [rbp+220h] BYREF
  WCHAR pszStr2[16]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR String[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR pszPath[264]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Buffer[264]; // [rsp+9B8h] [rbp+8B0h] BYREF

  v2 = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0) & 0x2000;
  SHGetFileInfoW_0((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    v4 = (HWND)*((_QWORD *)a1 + 2);
    LODWORD(pcchValueBuf) = 260;
    DlgItem = GetDlgItem(v4, 13059);
    _DisableAllChildren(*((HWND *)a1 + 2));
    _UpdateLinkIcon(a1, 0LL);
    LinkExtraData = _GetLinkExtraData(*((struct IShellLinkW **)a1 + 1));
    v7 = (WCHAR *)LinkExtraData;
    if ( !LinkExtraData
      || (FeatureStateFromDescriptorW = MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 268),
          v9 = 4234,
          FeatureStateFromDescriptorW != 1) )
    {
      v9 = 4233;
    }
    LoadStringW(g_hinst, v9, Buffer, 260);
    SetWindowTextW(DlgItem, Buffer);
    EnableWindow(DlgItem, 1);
    if ( v7 )
    {
      if ( !MsiGetProductInfoW(v7 + 134, L"ProductName", Buffer, (LPDWORD)&pcchValueBuf) )
      {
        v10 = GetDlgItem(*((HWND *)a1 + 2), 13058);
        SetWindowTextW(v10, Buffer);
      }
      LocalFree(v7);
    }
    v11 = GetDlgItem(*((HWND *)a1 + 2), 102);
    EnableWindow(v11, 1);
    v12 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v12, 1);
    v13 = GetDlgItem(*((HWND *)a1 + 2), 13316);
    EnableWindow(v13, 1);
    v14 = GetDlgItem(*((HWND *)a1 + 2), 13320);
    EnableWindow(v14, 1);
    v15 = GetDlgItem(*((HWND *)a1 + 2), 13313);
    EnableWindow(v15, 1);
    v16 = GetDlgItem(*((HWND *)a1 + 2), 13154);
    EnableWindow(v16, 1);
    goto LABEL_24;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**((_QWORD **)a1 + 1) + 24LL))(
          *((_QWORD *)a1 + 1),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v19 = v17 == 0;
  if ( v17 < 0 )
    v19 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**((_QWORD **)a1 + 1) + 24LL))(
            *((_QWORD *)a1 + 1),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  if ( !v19 )
  {
    v23 = (HWND)*((_QWORD *)a1 + 2);
    *((_DWORD *)a1 + 8) = 0;
    v24 = GetDlgItem(v23, 13058);
    EnableWindow(v24, 0);
    v25 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v25, 0);
    (*(void (__fastcall **)(_QWORD, LPITEMIDLIST *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pcchValueBuf);
    if ( !pcchValueBuf )
      goto LABEL_24;
    SHGetNameAndFlagsW(pcchValueBuf, 0xC000u, pszPath, 0x104u, 0LL);
    wcscpy(pszStr2, L"search-ms:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
      SHGetNameAndFlagsW(pcchValueBuf, 0x4000u, pszPath, 0x104u, 0LL);
    ILRemoveLastID(pcchValueBuf);
    SHGetNameAndFlagsW(pcchValueBuf, 0, String, 0x104u, 0LL);
    CoTaskMemFree(pcchValueBuf);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13065, String);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13059, pszPath);
    goto LABEL_23;
  }
  v20 = dwFileAttributes[0];
  *((_DWORD *)a1 + 8) = 1;
  if ( !SHGetFileInfoW_0(pszPath, v20, &psfi, v18, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW(pszPath, Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW_0(Buffer, dwFileAttributes[0], &psfi, v21, 0x410u);
  }
  SetDlgItemTextW(*((HWND *)a1 + 2), 13059, psfi.szTypeName);
  StringCchCopyW((char *)String, 260LL, (char *)pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13065, FileNameW);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 80LL))(*((_QWORD *)a1 + 1), String, 260LL);
  PathComposeWithArgs(pszPath, (char *)String);
  GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
  if ( lstrcmpW(pszPath, String) )
LABEL_23:
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
LABEL_24:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 64LL))(*((_QWORD *)a1 + 1), String, 260LL);
  v26 = (HWND)*((_QWORD *)a1 + 2);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v26, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 48LL))(*((_QWORD *)a1 + 1), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13313, String);
  (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), &v40);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, v40, 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v27 = 4167;
  v39 = 4167;
  do
  {
    LoadStringW(g_hinst, v27, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v27 = v39 + 1;
    v39 = v27;
  }
  while ( v27 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v39);
  v28 = &unk_1806A6B58;
  v29 = 0;
  do
  {
    if ( *v28 == v39 )
      break;
    ++v29;
    ++v28;
  }
  while ( (unsigned __int64)v29 < 3 );
  if ( v29 == 3 )
    v29 = 0;
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v29, 0LL);
  _UpdateLinkIcon(a1, 0LL);
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), v42) >= 0 )
  {
    v30 = *(_QWORD *)&CLSID_SymLink.Data1 - v42[0];
    if ( *(_QWORD *)&CLSID_SymLink.Data1 == v42[0] )
      v30 = *(_QWORD *)CLSID_SymLink.Data4 - v42[1];
    if ( !v30 )
    {
      _DisableAllChildren(*((HWND *)a1 + 2));
      v31 = 1033;
      if ( (*(int (__fastcall **)(_QWORD, LPITEMIDLIST *))(**((_QWORD **)a1 + 1) + 32LL))(
             *((_QWORD *)a1 + 1),
             &pcchValueBuf) >= 0 )
      {
        v31 = (unsigned int)SHGetAttributesWithBindCtx(0LL, pcchValueBuf, v32, 0x20000000) != 0 ? 1033 : 1040;
        CoTaskMemFree(pcchValueBuf);
      }
      v33 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      LoadStringW(g_hinst, v31, Buffer, 260);
      SetWindowTextW(v33, Buffer);
      EnableWindow(v33, 1);
    }
  }
  v34 = *((_QWORD *)a1 + 1);
  pidl2 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v34 + 32LL))(v34, &pidl2) >= 0 )
  {
    pcchValueBuf = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &pcchValueBuf) >= 0
      && ILIsParent(pcchValueBuf, pidl2, 1) )
    {
      v35 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v35, 0);
    }
    v36 = pcchValueBuf;
    pcchValueBuf = 0LL;
    CoTaskMemFree(v36);
  }
  v37 = (ITEMIDLIST *)pidl2;
  pidl2 = 0LL;
  CoTaskMemFree(v37);
}
