/*
 * XREFs of ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180010984
 * Callers:
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180010984 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B37C (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031004 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??1?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ @ 0x180009CB4 (--1-$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180010984 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800DCE90 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  int v5; // esi
  char *v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  __int64 appended; // rax
  __int64 v10; // rax
  const WCHAR *v11; // rcx
  BOOL v12; // ecx
  int NextFileW; // eax
  __int64 v14; // rdx
  const char *v15; // r9
  __int64 v16; // rsi
  __int64 (__fastcall ***v17)(_QWORD, _BYTE *); // rsi
  _BYTE *v18; // rdx
  _QWORD *FullFilePath; // rax
  const char *v20; // r9
  LPVOID lpSearchFilter; // [rsp+20h] [rbp-E0h]
  _BYTE v25[24]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  _BYTE *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-70h]
  unsigned __int64 v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+A0h] [rbp-60h]
  __int16 v35; // [rsp+A4h] [rbp-5Ch]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  void *v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v39; // [rsp+C8h] [rbp-38h]
  void *v40[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v42; // [rsp+E8h] [rbp-18h]
  HANDLE hFindFile; // [rsp+F0h] [rbp-10h]
  _BOOL8 v44; // [rsp+F8h] [rbp-8h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v28 = -2LL;
  v5 = a3;
  v27 = a4;
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v6 = (char *)a2;
  else
    v6 = *(char **)a2;
  if ( (unsigned __int64)a1[3] >= 8 )
    a1 = (__int64 *)*a1;
  v39 = 7LL;
  v38 = 0LL;
  LOWORD(v37[0]) = 0;
  if ( *(_WORD *)a1 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)a1 + v7) );
  }
  else
  {
    v7 = 0LL;
  }
  std::wstring::assign(v37, (char *)a1, v7);
  v42 = 7LL;
  v41 = 0LL;
  LOWORD(v40[0]) = 0;
  if ( *(_WORD *)v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&v6[2 * v8] );
  }
  else
  {
    v8 = 0LL;
  }
  std::wstring::assign(v40, v6, v8);
  hFindFile = (HANDLE)-1LL;
  v44 = 0LL;
  v30 = 128LL;
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(lpFileName[0]) = 0;
  std::wstring::assign((void **)lpFileName, (char *)&psz, 0LL);
  v34 = 0;
  v35 = 32;
  v36 = 0LL;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v30, v37);
  v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v40);
  v11 = (const WCHAR *)lpFileName;
  if ( v33 >= 8 )
    v11 = lpFileName[0];
  hFindFile = FindFirstFileExW(v11, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  v12 = (char *)hFindFile + 1 != 0LL;
  LODWORD(v44) = v12;
  NextFileW = v12;
  HIDWORD(v44) = v12;
  if ( v33 >= 8 )
  {
    operator delete((void *)lpFileName[0]);
    NextFileW = HIDWORD(v44);
    v12 = v44;
  }
  if ( !v12 )
  {
    if ( GetLastError() != 2 && GetLastError() != 3 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xAD4,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        v15);
      __debugbreak();
    }
    goto LABEL_49;
  }
  while ( NextFileW )
  {
    if ( FindFileData.cFileName[0] != 46
      || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
    {
      if ( ((FindFileData.dwFileAttributes >> 4) & 1) != 0 && v5 == 1 )
      {
LABEL_31:
        v16 = *(_QWORD *)(a4 + 24);
        if ( !v16 )
          std::_Xbad_function_call();
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, void **))(*(_QWORD *)v16 + 16LL))(*(_QWORD *)(a4 + 24), v37) )
          goto LABEL_49;
LABEL_44:
        v5 = a3;
        goto LABEL_45;
      }
      if ( ((FindFileData.dwFileAttributes >> 4) & 1) != 0 )
      {
        if ( v5 != 2 )
          goto LABEL_45;
        v29 = v25;
        v26 = 0LL;
        v17 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a4 + 24);
        if ( v17 )
        {
          if ( v17 == (__int64 (__fastcall ***)(_QWORD, _BYTE *))a4 )
            v18 = v25;
          else
            v18 = 0LL;
          v26 = (**v17)(*(_QWORD *)(a4 + 24), v18);
        }
        else
        {
          v26 = 0LL;
        }
        FullFilePath = CAutoFindFile::getFullFilePath((__int64)v37, &v30);
        Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(FullFilePath, a2, 2LL, v25, lpSearchFilter);
        if ( v32 >= 8 )
          operator delete((void *)v30);
        goto LABEL_44;
      }
      if ( (v5 & 0xFFFFFFFD) == 0 )
        goto LABEL_31;
    }
LABEL_45:
    NextFileW = FindNextFileW(hFindFile, &FindFileData);
    HIDWORD(v44) = NextFileW;
  }
  if ( GetLastError() != 18 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAF7,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      v20);
LABEL_49:
  if ( hFindFile != (HANDLE)-1LL )
  {
    FindClose(hFindFile);
    hFindFile = (HANDLE)-1LL;
  }
  if ( v42 >= 8 )
    operator delete(v40[0]);
  v42 = 7LL;
  v41 = 0LL;
  LOWORD(v40[0]) = 0;
  if ( v39 >= 8 )
    operator delete(v37[0]);
  v39 = 7LL;
  v38 = 0LL;
  LOWORD(v37[0]) = 0;
  return std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(a4, v14);
}
