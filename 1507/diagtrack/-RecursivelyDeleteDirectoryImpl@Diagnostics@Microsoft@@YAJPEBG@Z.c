/*
 * XREFs of ?RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z @ 0x18000EF24
 * Callers:
 *     ?RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z @ 0x18000EF24 (-RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F2D0 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@directoryRecursionDetails@Microsoft@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEBGPEAU_WIN32_FIND_DATAW@@@Z @ 0x18000B374 (-TryCreateFileCanRecurseIntoDirectory@directoryRecursionDetails@Microsoft@@YA-AV-$unique_any_t@V.c)
 *     ?RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z @ 0x18000EF24 (-RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx
  HRESULT v3; // eax
  unsigned int v4; // esi
  char *FirstFileW; // rdi
  const char *v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // eax
  HRESULT v9; // eax
  const unsigned __int16 *v10; // rdx
  char *v11; // rbx
  int v12; // eax
  const char *v13; // r9
  DWORD FileAttributesW; // edx
  const char *v15; // r9
  DWORD v16; // edx
  unsigned int LastErrorPreRelease; // eax
  DWORD LastError; // eax
  __int64 v19; // rdx
  DWORD v20; // eax
  PCWSTR pszPathIn; // [rsp+28h] [rbp-E0h] BYREF
  PWSTR ppszPathOut; // [rsp+38h] [rbp-D0h] BYREF
  const WCHAR *v24; // [rsp+40h] [rbp-C8h]
  HANDLE hObject[4]; // [rsp+48h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  hObject[1] = (HANDLE)-2LL;
  v2 = this;
  v24 = this;
  ppszPathOut = 0LL;
  v3 = PathAllocCombine(this, L"*", 1u, &ppszPathOut);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6B5,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_53;
  }
  FirstFileW = (char *)FindFirstFileW(ppszPathOut, &FindFileData);
  hObject[2] = FirstFileW;
  v4 = 0;
  if ( (unsigned __int64)(FirstFileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v7 = 1721LL;
    goto LABEL_5;
  }
  do
  {
    if ( (FindFileData.dwFileAttributes & 0x10) != 0
      && FindFileData.cFileName[0] == 46
      && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
    {
      continue;
    }
    pszPathIn = 0LL;
    v9 = PathAllocCombine(v2, FindFileData.cFileName, 1u, (PWSTR *)&pszPathIn);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6C1,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_49;
    }
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      Microsoft::directoryRecursionDetails::TryCreateFileCanRecurseIntoDirectory(hObject, pszPathIn, &FindFileData);
      v11 = (char *)hObject[0];
      if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v12 = Microsoft::Diagnostics::RecursivelyDeleteDirectoryImpl((Microsoft::Diagnostics *)pszPathIn, v10);
        v4 = v12;
        if ( v12 >= 0 )
        {
          v4 = 0;
LABEL_19:
          if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v11);
          v2 = v24;
          goto LABEL_28;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6CA,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_38;
      }
      if ( (FindFileData.dwFileAttributes & 0x400) != 0 )
      {
        v4 = 0;
        if ( RemoveDirectoryW(pszPathIn) )
          goto LABEL_19;
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x6CF,
                                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                v13);
      }
      else
      {
        LastError = GetLastError();
        if ( !LastError )
        {
          v4 = 0;
LABEL_38:
          if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v11);
          goto LABEL_49;
        }
        LastErrorPreRelease = wil::details::in1diag3::Return_Win32PreRelease(
                                retaddr,
                                (void *)0x6D4,
                                (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                (const char *)LastError,
                                (unsigned int)pszPathIn);
      }
      v4 = LastErrorPreRelease;
      goto LABEL_38;
    }
    v4 = 0;
    if ( !DeleteFileW(pszPathIn) )
    {
      FileAttributesW = GetFileAttributesW(pszPathIn);
      if ( (FileAttributesW & 1) != 0 )
      {
        v16 = FileAttributesW & 0xFFFFFFFE;
        if ( !v16 )
          v16 = 128;
        SetFileAttributesW(pszPathIn, v16);
        if ( !DeleteFileW(pszPathIn) )
        {
          v19 = 1769LL;
          goto LABEL_42;
        }
        goto LABEL_28;
      }
      v19 = 1758LL;
LABEL_42:
      v4 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v19,
             (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
             v15);
LABEL_49:
      if ( pszPathIn )
        LocalFree((HLOCAL)pszPathIn);
      goto LABEL_51;
    }
LABEL_28:
    if ( pszPathIn )
      LocalFree((HLOCAL)pszPathIn);
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  v20 = GetLastError();
  if ( v20 == 18 )
  {
    if ( RemoveDirectoryW(v2) )
      goto LABEL_51;
    v7 = 1785LL;
LABEL_5:
    v8 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)v7,
           (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
           v6);
  }
  else
  {
    if ( !v20 )
      goto LABEL_51;
    v8 = wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x6F6,
           (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
           (const char *)v20,
           (unsigned int)pszPathIn);
  }
  v4 = v8;
LABEL_51:
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    FindClose(FirstFileW);
LABEL_53:
  if ( ppszPathOut )
    LocalFree(ppszPathOut);
  return v4;
}
