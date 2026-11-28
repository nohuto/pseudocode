/*
 * XREFs of ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1802C9820
 * Callers:
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B85B0 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x1802C85B0 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z @ 0x1802CB5DC (-_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z.c)
 *     ?_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z @ 0x1802CD31C (-_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_EnsureStagingFolder(int a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned int IsStagingPathOK; // ebx
  const WCHAR *FileNameW; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r12d
  int v10; // esi
  int v11; // r15d
  int v12; // r14d
  unsigned int v13; // edx
  void *pvData; // [rsp+20h] [rbp-E0h]
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v17[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[44]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[290]; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR String2[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  *a3 = 0;
  IsStagingPathOK = 0;
  FileNameW = PathFindFileNameW(a2);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
         FileNameW) < 0 )
    return IsStagingPathOK;
  pszPath[0] = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_CDBurning, 0x8000LL, 0LL, a3, 260) >= 0 )
  {
    StringCchCopyW(pszPath, 0x104uLL, a3);
    PathCchRemoveFileSpec(pszPath, 0x104uLL);
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(a3, a2);
  }
  v9 = IsStagingPathOK;
  if ( IsStagingPathOK )
    goto LABEL_32;
  if ( CCDBurn::_GetDriveLetterBasedStagingPath(a1, a3, v8) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(a3, a2);
    if ( IsStagingPathOK )
      goto LABEL_32;
  }
  pcbData = 520;
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszPathOut, L"StagingPath", 0LL, a3, &pcbData) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(a3, a2);
    if ( IsStagingPathOK )
      goto LABEL_32;
  }
  if ( !pszPath[0] )
    return IsStagingPathOK;
  *(_QWORD *)v17 = 0LL;
  v10 = 1;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, v17) >= 0 )
  {
    memset_0(v18, 0, 0x268uLL);
    v11 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _BYTE *))(**(_QWORD **)v17 + 32LL))(*(_QWORD *)v17, pszPath, v18);
    if ( !v11 )
    {
      while ( 1 )
      {
        if ( IsStagingPathOK )
          goto LABEL_23;
        if ( (v18[0] & 0x10) == 0
          || CompareStringOrdinal(String1, -1, L".", -1, 1) == 2
          || CompareStringOrdinal(String1, -1, L"..", -1, 1) == 2
          || PathCchCombine(String2, 0x104uLL, pszPath, String1) < 0
          || !(unsigned int)CCDBurn::_IsStagingPathOK(String2, a2) )
        {
          goto LABEL_21;
        }
        if ( (int)StringCchCopyW(a3, 0x104uLL, String2) < 0 )
          break;
        IsStagingPathOK = 1;
LABEL_22:
        if ( v11 )
          goto LABEL_23;
      }
      IsStagingPathOK = 0;
LABEL_21:
      v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v17 + 56LL))(*(_QWORD *)v17, v18);
      goto LABEL_22;
    }
  }
LABEL_23:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v17);
  if ( IsStagingPathOK )
  {
LABEL_32:
    v10 = 0;
    if ( !v9 )
      return IsStagingPathOK;
    goto LABEL_33;
  }
  if ( pszPath[0] )
  {
    pcbData = 1;
    v17[0] = 4;
    SHGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
      L"NextStagingPathIndex",
      0LL,
      &pcbData,
      v17);
    v12 = 0;
    while ( 1 )
    {
      do
        LODWORD(pvData) = pcbData;
      while ( (int)StringCchPrintfW(a3, 0x104uLL, L"%s\\Burn%d", pszPath, pvData) < 0 );
      if ( GetFileAttributesW(a3) == -1 )
        break;
      ++pcbData;
      if ( (unsigned int)++v12 >= 0x32 )
        return IsStagingPathOK;
    }
    if ( !SHCreateDirectoryExW(0LL, a3, 0LL) )
    {
      IsStagingPathOK = 1;
      ++pcbData;
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
        L"NextStagingPathIndex",
        4u,
        &pcbData,
        4u);
LABEL_33:
      SetFileAttributesW(a3, 3u);
      if ( v10 )
        CCDBurn::_CreateLocalizationDesktopIni(a3, v13);
    }
  }
  return IsStagingPathOK;
}
