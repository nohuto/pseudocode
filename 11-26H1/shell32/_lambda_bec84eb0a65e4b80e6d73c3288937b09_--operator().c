/*
 * XREFs of _lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator() @ 0x1804B6988
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x1804BC254 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     GetFixedFileInfo @ 0x1804B8B7C (GetFixedFileInfo.c)
 *     GetVersionInfoData @ 0x1804B8E10 (GetVersionInfoData.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()(__int64 a1)
{
  const char *v2; // r9
  int VersionInfoData; // eax
  unsigned int v5; // ebx
  int FixedFileInfo; // eax
  unsigned int v7; // edi
  const char *v8; // r9
  int v9; // eax
  int v10; // eax
  HLOCAL v11; // rdi
  int v12; // eax
  unsigned int v13; // esi
  LPVOID lpBuffer; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v15; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-D0h]
  HLOCAL v17; // [rsp+38h] [rbp-C8h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR Buffer[264]; // [rsp+460h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+598h]

  memset_0(Filename, 0, 0x208uLL);
  if ( !GetModuleFileNameW(g_hinst, Filename, 0x104u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xDCE,
             (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
             v2);
  hMem = 0LL;
  VersionInfoData = GetVersionInfoData(Filename);
  v5 = VersionInfoData;
  if ( VersionInfoData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD2,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)VersionInfoData);
    return v5;
  }
  lpBuffer = 0LL;
  FixedFileInfo = GetFixedFileInfo(hMem, &lpBuffer);
  v7 = FixedFileInfo;
  if ( FixedFileInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD5,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)FixedFileInfo);
    return v7;
  }
  **(_DWORD **)a1 = *((_DWORD *)lpBuffer + 2);
  *(_DWORD *)(*(_QWORD *)a1 + 4LL) = *((_DWORD *)lpBuffer + 3);
  memset_0(Buffer, 0, 0x208uLL);
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xDDC,
                           (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
                           v8);
  memset_0(pszPath, 0, 0x208uLL);
  v9 = StringCchPrintfW(pszPath, 0x104uLL, L"%s\\SystemResources\\shell32.dll.mun", Buffer);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE0,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v9);
    return v7;
  }
  if ( !PathFileExistsW(pszPath) )
  {
    v7 = -2147024894;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE3,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)0x80070002LL);
    return v7;
  }
  v17 = 0LL;
  v10 = GetVersionInfoData(pszPath);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE6,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v10);
    if ( v17 )
      LocalFree(v17);
    return v7;
  }
  v15 = 0LL;
  v11 = v17;
  v12 = GetFixedFileInfo(v17, &v15);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 8LL) = *((_DWORD *)v15 + 2);
    *(_DWORD *)(*(_QWORD *)a1 + 12LL) = *((_DWORD *)v15 + 3);
    if ( v11 )
      LocalFree(v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE9,
      (int)"shell\\shell32\\individualconflictsdialog.cpp",
      (const char *)(unsigned int)v12);
    if ( v11 )
      LocalFree(v11);
    return v13;
  }
}
