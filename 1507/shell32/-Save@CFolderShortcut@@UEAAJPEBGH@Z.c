/*
 * XREFs of ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x18034EFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathFindCLSIDExtension @ 0x18020D244 (PathFindCLSIDExtension.c)
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x18034CE28 (-CreateFolderDesktopIni@@YAHPEBG@Z.c)
 *     ?PathStripTrailingDots@@YAXPEAG@Z @ 0x18034ED38 (-PathStripTrailingDots@@YAXPEAG@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x180350054 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::Save(CFolderShortcut *this, char *a2, unsigned int a3)
{
  int TargetIDList; // ebx
  __int64 v7; // r8
  int v8; // esi
  unsigned __int64 v9; // rax
  BOOL v10; // r14d
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF

  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)((char *)this - 32), 0);
  ppidl = 0LL;
  if ( TargetIDList < 0 )
    goto LABEL_28;
  if ( SHGetSpecialFolderLocation(0LL, 1, &ppidl) >= 0 )
  {
    if ( ILIsEqual(*((LPCITEMIDLIST *)this + 14), ppidl) )
      TargetIDList = -2147024809;
    CoTaskMemFree(ppidl);
  }
  if ( TargetIDList >= 0
    && (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 14), v7, 0x20000000) )
  {
    v8 = StringCchCopyW((char *)pszPath, 260LL, a2);
    if ( v8 >= 0 )
    {
      if ( PathFindCLSIDExtension(pszPath) )
        PathRemoveExtensionW(pszPath);
      PathStripTrailingDots(pszPath);
      v9 = -1LL;
      do
        ++v9;
      while ( pszPath[v9] );
      if ( v9 > 0xF7 )
        v8 = -2147417803;
      if ( v8 >= 0 )
      {
        v10 = !PathIsDirectoryW(pszPath) && STORAGE_SHCreateDirectory(0LL, pszPath) == 0;
        CreateFolderDesktopIni(pszPath);
        v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
               *((_QWORD *)this + 18),
               &GUID_0000010b_0000_0000_c000_000000000046,
               &v12);
        if ( v8 < 0 )
          goto LABEL_26;
        if ( PathAppendW(pszPath, L"target.lnk") )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, pszPath, a3);
          PathRemoveFileSpecW(pszPath);
          if ( v8 >= 0 && a3 )
            g_pfn_Str_SetPtrW((LPWSTR *)this + 21, pszPath);
        }
        else
        {
          v8 = -2147024690;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        if ( v8 < 0 )
        {
LABEL_26:
          if ( v10 )
            RemoveDirectoryW(pszPath);
        }
      }
    }
  }
  else
  {
LABEL_28:
    v8 = StringCchCopyW((char *)pszPath, 260LL, a2);
    if ( v8 >= 0 )
    {
      PathRenameExtensionW(pszPath, L".lnk");
      v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
             *((_QWORD *)this + 18),
             &GUID_0000010b_0000_0000_c000_000000000046,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, pszPath, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v8;
}
