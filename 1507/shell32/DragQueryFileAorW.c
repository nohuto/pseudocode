/*
 * XREFs of DragQueryFileAorW @ 0x1800B29C0
 * Callers:
 *     DragQueryFileW @ 0x1800B29A0 (DragQueryFileW.c)
 *     DragQueryFileA @ 0x1801ECF80 (DragQueryFileA.c)
 *     ?_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x180244610 (-_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z.c)
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265A70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802944A8 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802B663C (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18031AE64 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     DataObj_GoAsyncForCompat @ 0x180408970 (DataObj_GoAsyncForCompat.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423678 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DataObj_GetPath @ 0x1804ED918 (DataObj_GetPath.c)
 * Callees:
 *     StringCchCopyW @ 0x1800AAA78 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     StringCchCopyA @ 0x1801E9B74 (StringCchCopyA.c)
 */

__int64 __fastcall DragQueryFileAorW(HGLOBAL hMem, int a2, char *a3, unsigned int a4, int a5, int a6)
{
  size_t v6; // r14
  unsigned int *v10; // rax
  unsigned int v11; // ebx
  WCHAR *v13; // rdi
  unsigned int v15; // eax
  unsigned int v16; // esi
  const CHAR *v17; // rdi
  unsigned int v19; // eax
  WCHAR szShortPath[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = a4;
  v10 = (unsigned int *)GlobalLock(hMem);
  if ( !v10 )
  {
    v11 = 0;
    goto LABEL_3;
  }
  if ( *(_WORD *)v10 != 20 || !v10[4] )
  {
    v11 = 0;
    v17 = (char *)v10 + *v10;
    while ( (a2 == -1 || v11 != a2) && *v17 )
    {
      while ( *v17++ )
        ;
      ++v11;
    }
    if ( a2 == -1 )
      goto LABEL_3;
    v19 = lstrlenA(v17);
    v11 = v19;
    if ( a6 && v19 < 0x104 && GetShortPathNameA(v17, (LPSTR)szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v17 = (const CHAR *)szShortPath;
      v11 = lstrlenA((LPCSTR)szShortPath);
    }
    if ( !a5 )
    {
      v11 = MultiByteToWideChar(0, 0, v17, -1, 0LL, 0);
      if ( !v11 )
      {
        v16 = 0;
LABEL_43:
        if ( !v11 || !(_DWORD)v6 || !a3 )
          goto LABEL_3;
        if ( a5 )
          StringCchCopyA(a3, v6, v17);
        else
          SHAnsiToUnicode(v17, (PWSTR)a3, v6);
        goto LABEL_50;
      }
      --v11;
    }
    v16 = v11;
    goto LABEL_43;
  }
  v11 = 0;
  v13 = (WCHAR *)((char *)v10 + *v10);
  while ( (a2 == -1 || v11 != a2) && *v13 )
  {
    while ( *v13++ )
      ;
    ++v11;
  }
  if ( a2 != -1 )
  {
    v15 = lstrlenW(v13);
    v11 = v15;
    if ( a6 && v15 < 0x104 && GetShortPathNameW(v13, szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v13 = szShortPath;
      v11 = lstrlenW(szShortPath);
    }
    if ( a5 )
    {
      v11 = WideCharToMultiByte(0, 0, v13, -1, 0LL, 0, 0LL, 0LL);
      if ( !v11 )
      {
        v16 = 0;
LABEL_21:
        if ( !v11 || !(_DWORD)v6 || !a3 )
          goto LABEL_3;
        if ( a5 )
          SHUnicodeToAnsi(v13, a3, v6);
        else
          StringCchCopyW((STRSAFE_LPWSTR)a3, v6, v13);
LABEL_50:
        v11 = v6 - 1;
        if ( v16 < (int)v6 - 1 )
          v11 = v16;
        goto LABEL_3;
      }
      --v11;
    }
    v16 = v11;
    goto LABEL_21;
  }
LABEL_3:
  GlobalUnlock(hMem);
  return v11;
}
