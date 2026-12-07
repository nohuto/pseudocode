/*
 * XREFs of ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z
 * Callers:
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z
 *     ?_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z
 *     ?_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_EnsureStagingFolder(int a1, WCHAR *a2, unsigned __int16 *a3)
{
  unsigned int IsStagingPathOK; // ebx
  const WCHAR *FileNameW; // rax
  unsigned int v8; // r12d
  int v9; // esi
  int v10; // r15d
  int v11; // r14d
  void *pvData; // [rsp+20h] [rbp-E0h]
  void *pvDataa; // [rsp+20h] [rbp-E0h]
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v16[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[44]; // [rsp+40h] [rbp-C0h] BYREF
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
  {
    return IsStagingPathOK;
  }
  pszPath[0] = 0;
  LODWORD(pvData) = 260;
  if ( (int)SHGetFolderPathEx((__int64)&FOLDERID_CDBurning, 0x8000LL, 0LL, (__int64)a3, (__int64)pvData) >= 0 )
  {
    StringCchCopyW(pszPath, 0x104uLL, a3);
    PathCchRemoveFileSpec(pszPath, 0x104uLL);
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(a3, a2);
  }
  v8 = IsStagingPathOK;
  if ( IsStagingPathOK )
  {
    goto LABEL_32;
  }
  if ( (unsigned int)CCDBurn::_GetDriveLetterBasedStagingPath(a1, a3) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(a3, a2);
    if ( IsStagingPathOK )
    {
      goto LABEL_32;
    }
  }
  pcbData = 520;
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszPathOut, L"StagingPath", 0LL, a3, &pcbData) )
  {
    IsStagingPathOK = CCDBurn::_IsStagingPathOK(a3, a2);
    if ( IsStagingPathOK )
    {
      goto LABEL_32;
    }
  }
  if ( !pszPath[0] )
  {
    return IsStagingPathOK;
  }
  *(_QWORD *)v16 = 0LL;
  v9 = 1;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, (__int64)&GUID_4e31e71d_945b_471d_88a9_061b207facaa, (__int64)v16) >= 0 )
  {
    memset_0(v17, 0, 0x268uLL);
    v10 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _BYTE *))(**(_QWORD **)v16 + 32LL))(*(_QWORD *)v16, pszPath, v17);
    if ( !v10 )
    {
      while ( 1 )
      {
        if ( IsStagingPathOK )
        {
          goto LABEL_23;
        }
        if ( (v17[0] & 0x10) == 0
          || CompareStringOrdinal(String1, -1, L".", -1, 1) == 2
          || CompareStringOrdinal(String1, -1, L"..", -1, 1) == 2
          || PathCchCombine(String2, 0x104uLL, pszPath, String1) < 0
          || !(unsigned int)CCDBurn::_IsStagingPathOK(String2, a2) )
        {
          goto LABEL_21;
        }
        if ( (int)StringCchCopyW(a3, 0x104uLL, String2) < 0 )
        {
          break;
        }
        IsStagingPathOK = 1;
LABEL_22:
        if ( v10 )
        {
          goto LABEL_23;
        }
      }
      IsStagingPathOK = 0;
LABEL_21:
      v10 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v16 + 56LL))(*(_QWORD *)v16, v17);
      goto LABEL_22;
    }
  }
LABEL_23:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v16);
  if ( IsStagingPathOK )
  {
LABEL_32:
    v9 = 0;
    if ( !v8 )
    {
      return IsStagingPathOK;
    }
    goto LABEL_33;
  }
  if ( pszPath[0] )
  {
    pcbData = 1;
    v16[0] = 4;
    SHGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
      L"NextStagingPathIndex",
      0LL,
      &pcbData,
      v16);
    v11 = 0;
    while ( 1 )
    {
      do
      {
        LODWORD(pvDataa) = pcbData;
      }
      while ( (int)StringCchPrintfW(a3, 0x104uLL, L"%s\\Burn%d", pszPath, pvDataa) < 0 );
      if ( GetFileAttributesW(a3) == -1 )
      {
        break;
      }
      ++pcbData;
      if ( (unsigned int)++v11 >= 0x32 )
      {
        return IsStagingPathOK;
      }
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
      if ( v9 )
      {
        CCDBurn::_CreateLocalizationDesktopIni(a3);
      }
    }
  }
  return IsStagingPathOK;
}
