/*
 * XREFs of _lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     GetFixedFileInfo
 *     GetVersionInfoData
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  const char *v3; // r9
  int VersionInfoData; // eax
  unsigned int v6; // ebx
  HLOCAL v7; // rbx
  int FixedFileInfo; // eax
  unsigned int LastError; // edi
  const char *v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  HLOCAL v14; // rdi
  int v15; // eax
  unsigned int v16; // esi
  LPVOID lpBuffer; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v18; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v20; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR Buffer[264]; // [rsp+460h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+598h]

  memset_0(Filename, 0, 0x208uLL);
  if ( !GetModuleFileNameW(g_hinst, Filename, 0x104u) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xDCE,
             (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
             v3);
  }
  hMem = 0LL;
  VersionInfoData = GetVersionInfoData(Filename, v2, &hMem);
  v6 = VersionInfoData;
  if ( VersionInfoData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3538LL,
      (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)VersionInfoData);
    if ( hMem )
    {
      LocalFree(hMem);
    }
    return v6;
  }
  lpBuffer = 0LL;
  v7 = hMem;
  FixedFileInfo = GetFixedFileInfo(hMem, &lpBuffer);
  LastError = FixedFileInfo;
  if ( FixedFileInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3541LL,
      (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)FixedFileInfo);
    if ( v7 )
    {
      LocalFree(v7);
    }
    return LastError;
  }
  **(_DWORD **)a1 = *((_DWORD *)lpBuffer + 2);
  *(_DWORD *)(*(_QWORD *)a1 + 4LL) = *((_DWORD *)lpBuffer + 3);
  memset_0(Buffer, 0, 0x208uLL);
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xDDC,
                  (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
                  v10);
    if ( v7 )
    {
      LocalFree(v7);
    }
    return LastError;
  }
  memset_0(pszPath, 0, 0x208uLL);
  v11 = StringCchPrintfW(pszPath, 0x104uLL, L"%s\\SystemResources\\shell32.dll.mun", Buffer);
  LastError = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3552LL,
      (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v11);
    if ( v7 )
    {
      LocalFree(v7);
    }
    return LastError;
  }
  if ( !PathFileExistsW(pszPath) )
  {
    LastError = -2147024894;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3555LL,
      (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)0x80070002LL);
    if ( v7 )
    {
      LocalFree(v7);
    }
    return LastError;
  }
  v20 = 0LL;
  v13 = GetVersionInfoData(pszPath, v12, &v20);
  LastError = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3558LL,
      (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v13);
    if ( v20 )
    {
      LocalFree(v20);
    }
    if ( v7 )
    {
      LocalFree(v7);
    }
    return LastError;
  }
  v18 = 0LL;
  v14 = v20;
  v15 = GetFixedFileInfo(v20, &v18);
  v16 = v15;
  if ( v15 >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 8LL) = *((_DWORD *)v18 + 2);
    *(_DWORD *)(*(_QWORD *)a1 + 12LL) = *((_DWORD *)v18 + 3);
    if ( v14 )
    {
      LocalFree(v14);
    }
    if ( v7 )
    {
      LocalFree(v7);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3561LL,
      (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v15);
    if ( v14 )
    {
      LocalFree(v14);
    }
    if ( v7 )
    {
      LocalFree(v7);
    }
    return v16;
  }
}
