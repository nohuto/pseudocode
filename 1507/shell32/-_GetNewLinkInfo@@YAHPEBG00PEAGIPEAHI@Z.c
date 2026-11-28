/*
 * XREFs of ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x18024BF14
 * Callers:
 *     CreateLinkToPidl @ 0x18024C688 (CreateLinkToPidl.c)
 *     SHGetNewLinkInfoW @ 0x18024D350 (SHGetNewLinkInfoW.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18011FA74 (PathYetAnotherMakeUniqueNameEx.c)
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     PathCleanupSpecEx @ 0x18021DB74 (PathCleanupSpecEx.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18024BB58 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 *     ?PathStripTrailingDots@@YAXPEAG@Z @ 0x18034ED38 (-PathStripTrailingDots@@YAXPEAG@Z.c)
 */

__int64 __fastcall _GetNewLinkInfo(WCHAR *a1, WCHAR *a2, char *a3, char *a4, unsigned int a5, int *a6, char a7)
{
  WCHAR *v9; // rsi
  UINT v11; // r9d
  char v12; // di
  unsigned int v13; // r14d
  const ITEMIDLIST *v14; // r15
  int v16; // eax
  __int64 v17; // rdx
  int *v18; // r15
  char *FileNameW; // rax
  int DriveNumberW; // eax
  const WCHAR *v21; // r8
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v25[526]; // [rsp+302h] [rbp+202h] BYREF

  *(_WORD *)a4 = 0;
  v9 = a2;
  *a6 = 0;
  memset_0(&psfi, 0, sizeof(psfi));
  v12 = a7;
  v13 = 1;
  psfi.dwAttributes = 1614872576;
  v14 = (const ITEMIDLIST *)((unsigned __int64)a1 & -(__int64)((a7 & 1) != 0));
  if ( v14 )
  {
    if ( (int)SHGetNameAndFlagsW(
                (LPCITEMIDLIST)((unsigned __int64)a1 & -(__int64)((a7 & 1) != 0)),
                (a7 & 0x10) != 0 ? 0x8001 : 0,
                psfi.szDisplayName,
                0x104u,
                &psfi.dwAttributes) < 0 )
      return 0LL;
    if ( (a7 & 0x10) != 0 )
      PathRemoveExtensionW(psfi.szDisplayName);
    v9 = a2;
  }
  else if ( !SHGetFileInfoW_0(a1, 0, &psfi, v11, 0x20A00u) )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v16 = StringCchCopyW((char *)psfi.szDisplayName, 260LL, a3);
    a3 = 0LL;
    if ( v16 < 0 )
      return 0LL;
  }
  if ( (int)PathCleanupSpecEx(v9, psfi.szDisplayName) < 0 )
    return 0LL;
  if ( (psfi.dwAttributes & 0x40000000) == 0 )
    goto LABEL_26;
  pszPath = (unsigned __int16)a3;
  memset_0(v25, 0, 0x206uLL);
  if ( v14 )
    SHGetPathFromIDListEx(v14, &pszPath, 0x104u, 2);
  else
    StringCchCopyW((char *)&pszPath, 260LL, (char *)a1);
  if ( (psfi.dwAttributes & 0x10000) == 0 )
  {
    if ( PathIsRootW(&pszPath) )
    {
      if ( !PathIsUNCW(&pszPath) && PathGetDriveNumberW(&pszPath) != -1 )
      {
        DriveNumberW = PathGetDriveNumberW(&pszPath);
        if ( DriveType(DriveNumberW) == 5 )
          LoadStringW(g_hinst, 0x2465u, psfi.szDisplayName, 260);
      }
    }
LABEL_26:
    v18 = a6;
    goto LABEL_27;
  }
  v18 = a6;
  if ( (psfi.dwAttributes & 0x400000) != 0 )
  {
    *a6 = 1;
    v12 = a7 & 0xF7;
    FileNameW = (char *)PathFindFileNameW(&pszPath);
    if ( (int)StringCchCopyW((char *)psfi.szDisplayName, 260LL, FileNameW) < 0 )
      return 0LL;
  }
LABEL_27:
  if ( *v18 == (_DWORD)a3 )
    _BuildLinkName(a4, v17, psfi.szDisplayName, v9, v12 & 2);
  else
    StringCchCopyW(a4, 260LL, (char *)psfi.szDisplayName);
  if ( (v12 & 8) != 0 )
  {
    v21 = L".";
LABEL_34:
    PathCchRenameExtension((PWSTR)a4, 0x104uLL, v21);
    goto LABEL_35;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v21 = L".url";
    goto LABEL_34;
  }
LABEL_35:
  if ( (v12 & 4) == 0 )
  {
    if ( (unsigned int)PathYetAnotherMakeUniqueNameEx(
                         (char *)&pszPath,
                         v9,
                         (unsigned __int16 *)a4,
                         (WCHAR *)a4,
                         2,
                         (int *)a3) )
    {
      v13 = (unsigned int)a3;
      LOBYTE(v13) = (int)StringCchCopyW(a4, 260LL, (char *)&pszPath) >= 0;
    }
  }
  PathStripTrailingDots((unsigned __int16 *)a4);
  return v13;
}
