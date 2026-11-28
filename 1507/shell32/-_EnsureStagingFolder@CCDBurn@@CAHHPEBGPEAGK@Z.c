/*
 * XREFs of ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1801F7E80
 * Callers:
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801FD7A8 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x1801F6CD8 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z @ 0x1801FA0E4 (-_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z.c)
 *     ?_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z @ 0x1801FBE60 (-_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z.c)
 */

__int64 __fastcall CCDBurn::_EnsureStagingFolder(int a1, const unsigned __int16 *a2, char *a3)
{
  unsigned int IsStagingPathOK; // esi
  const WCHAR *FileNameW; // rax
  unsigned int v8; // r12d
  int v9; // r13d
  unsigned int v10; // r8d
  int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // edx
  void *pvData; // [rsp+20h] [rbp-E0h]
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v17[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[44]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[290]; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR pszPath[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR String2[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  *(_WORD *)a3 = 0;
  IsStagingPathOK = 0;
  FileNameW = PathFindFileNameW(a2);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
         FileNameW) < 0 )
    return IsStagingPathOK;
  pszPath[0] = 0;
  v8 = 0;
  v9 = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_CDBurning, 0x8000LL, 0LL, a3, 260) >= 0 )
  {
    StringCchCopyW((char *)pszPath, 260LL, a3);
    PathCchRemoveFileSpec(pszPath, 0x104uLL);
    IsStagingPathOK = CCDBurn::_IsStagingPathOK((LPCWCH)a3, a2);
    v8 = IsStagingPathOK;
    if ( IsStagingPathOK )
      goto LABEL_30;
  }
  if ( CCDBurn::_GetDriveLetterBasedStagingPath(a1, (unsigned __int16 *)a3, v10) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK((LPCWCH)a3, a2);
    if ( IsStagingPathOK )
      goto LABEL_29;
  }
  pcbData = 520;
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszPathOut, L"StagingPath", 0LL, a3, &pcbData) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK((LPCWCH)a3, a2);
    if ( IsStagingPathOK )
      goto LABEL_29;
  }
  if ( !pszPath[0] )
    goto LABEL_29;
  *(_QWORD *)v17 = 0LL;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, v17) >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _BYTE *))(**(_QWORD **)v17 + 32LL))(*(_QWORD *)v17, pszPath, v18);
    if ( !v11 )
    {
      while ( 1 )
      {
        if ( IsStagingPathOK )
          goto LABEL_22;
        if ( (v18[0] & 0x10) == 0
          || CompareStringOrdinal(String1, -1, L".", -1, 1) == 2
          || CompareStringOrdinal(String1, -1, L"..", -1, 1) == 2
          || PathCchCombine(String2, 0x104uLL, pszPath, String1) < 0
          || !(unsigned int)CCDBurn::_IsStagingPathOK(String2, a2) )
        {
          goto LABEL_20;
        }
        if ( (int)StringCchCopyW(a3, 260LL, (char *)String2) < 0 )
          break;
        IsStagingPathOK = 1;
LABEL_21:
        if ( v11 )
          goto LABEL_22;
      }
      IsStagingPathOK = 0;
LABEL_20:
      v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v17 + 56LL))(*(_QWORD *)v17, v18);
      goto LABEL_21;
    }
  }
LABEL_22:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v17);
  if ( IsStagingPathOK || !pszPath[0] )
    goto LABEL_29;
  v17[0] = 4;
  pcbData = 1;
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
    LODWORD(pvData) = pcbData;
    if ( (int)StringCchPrintfW((unsigned __int16 *)a3, 260LL, L"%s\\Burn%d", pszPath, pvData) >= 0 )
      break;
LABEL_28:
    if ( v12 >= 0x32 )
      goto LABEL_29;
  }
  if ( GetFileAttributesW((LPCWSTR)a3) != -1 )
  {
    ++pcbData;
    ++v12;
    goto LABEL_28;
  }
  if ( !SHCreateDirectoryExW(0LL, (LPCWSTR)a3, 0LL) )
  {
    ++pcbData;
    IsStagingPathOK = 1;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
      L"NextStagingPathIndex",
      4u,
      &pcbData,
      4u);
    v9 = 1;
    goto LABEL_30;
  }
LABEL_29:
  if ( v8 )
  {
LABEL_30:
    SetFileAttributesW((LPCWSTR)a3, 3u);
    if ( v9 )
      CCDBurn::_CreateLocalizationDesktopIni((const unsigned __int16 *)a3, v13);
  }
  return IsStagingPathOK;
}
