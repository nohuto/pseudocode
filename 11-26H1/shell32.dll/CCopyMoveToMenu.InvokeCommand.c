/*
 * XREFs of ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHBrowseForFolderW
 */

__int64 __fastcall CCopyMoveToMenu::InvokeCommand(CCopyMoveToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ecx
  IStream *v5; // rdi
  IStream *v6; // rax
  LPITEMIDLIST v7; // rsi
  unsigned int v8; // ebx
  IStream v9; // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+4Ch] [rbp-B4h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  CCopyMoveToMenu *v17; // [rsp+58h] [rbp-A8h]
  char *v18; // [rsp+60h] [rbp-A0h]
  _browseinfoW bi; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v22[464]; // [rsp+2D0h] [rbp+1D0h] BYREF

  LODWORD(pidl) = 0;
  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1806262F0, (unsigned int *)&pidl) >= 0
    && (v4 = *((_DWORD *)this + 11), (_DWORD)pidl == v4)
    && *((_QWORD *)this + 7) )
  {
    v5 = 0LL;
    v16 = *((_QWORD *)this + 7);
    hkey = 0LL;
    p_pidl = &pidl;
    pidl = 0LL;
    v17 = this;
    bi.pidlRoot = 0LL;
    bi.pszDisplayName = 0LL;
    v14 = v4 != 0;
    v15 = 0;
    v18 = (char *)this + 48;
    bi.hwndOwner = a2->hwnd;
    bi.lpszTitle = v22;
    bi.lpfn = (BFFCALLBACK)BrowseCallback;
    bi.lParam = (LPARAM)&p_pidl;
    *(_QWORD *)&bi.iImage = 0LL;
    *(_QWORD *)&bi.ulFlags = 1392LL;
    CCopyMoveToMenu::_GenerateDialogTitle(this, v22);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &hkey) )
    {
      v6 = OpenRegStream(hkey, L"CopyMoveTo", L"LastFolder", 2u);
      v5 = v6;
      if ( v6 )
      {
        ILLoadFromStreamEx(v6, &pidl);
      }
      _BFFSwitchToMyDocsIfPidlNotExist(&pidl);
    }
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 0LL);
    v7 = SHBrowseForFolderW(&bi);
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 1LL);
    if ( v7 )
    {
      v8 = _PerformCopyMove(
             v7,
             a2->hwnd,
             *((_DWORD *)this + 11) == 0,
             *((struct IDataObject **)this + 7),
             *((struct IUnknown **)this + 3));
    }
    else
    {
      v8 = -2147467259;
    }
    if ( v5 )
    {
      if ( !v8 && (int)SHGetNameAndFlagsW(v7, 0x8000u, pszPath, 0x104u, 0LL) >= 0 && !PathIsNetworkPathW(pszPath) )
      {
        v9.lpVtbl = v5->lpVtbl;
        v20 = 0LL;
        ((void (__fastcall *)(IStream *, __int64, _QWORD, __int64 *))v9.lpVtbl->Seek)(v5, g_li0, 0LL, &v20);
        ILSaveToStream(v5, v7);
      }
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    if ( hkey )
    {
      RegCloseKey(hkey);
    }
    ILFree(v7);
    ILFree(pidl);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v8;
}
