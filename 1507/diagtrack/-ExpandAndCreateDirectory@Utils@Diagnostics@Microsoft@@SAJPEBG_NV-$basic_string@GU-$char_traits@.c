/*
 * XREFs of ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012DB4
 * Callers:
 *     ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A7B0 (-CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x18000B9E8 (-CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(char *Src, __int64 a2, __int64 a3)
{
  PSECURITY_DESCRIPTOR v5; // rbx
  _SECURITY_ATTRIBUTES *v6; // r13
  const WCHAR *v7; // rdx
  PSECURITY_DESCRIPTOR *v8; // rax
  unsigned __int64 v9; // r8
  const WCHAR *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rax
  LPCWSTR *v13; // rcx
  const GUID *v14; // rdx
  __int64 v15; // rax
  TraceLoggingHProvider v16; // rcx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  unsigned int LastErrorPreRelease; // r15d
  PSECURITY_DESCRIPTOR v21; // [rsp+30h] [rbp-F8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-F0h] BYREF
  __int128 v23; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-D8h]
  __int128 v25; // [rsp+58h] [rbp-D0h]
  __int64 v26; // [rsp+68h] [rbp-C0h]
  __int64 v27; // [rsp+70h] [rbp-B8h]
  __int64 v28; // [rsp+78h] [rbp-B0h]
  LPCWSTR lpPathName[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+90h] [rbp-98h]
  unsigned __int64 v31; // [rsp+98h] [rbp-90h]
  char pData[32]; // [rsp+A0h] [rbp-88h] BYREF
  char *v33; // [rsp+C0h] [rbp-68h]
  int v34; // [rsp+C8h] [rbp-60h]
  int v35; // [rsp+CCh] [rbp-5Ch]
  const GUID *v36; // [rsp+D0h] [rbp-58h]
  int v37; // [rsp+D8h] [rbp-50h]
  int v38; // [rsp+DCh] [rbp-4Ch]
  PSECURITY_DESCRIPTOR *v39; // [rsp+E0h] [rbp-48h]
  __int64 v40; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v27 = -2LL;
  v28 = a3;
  v5 = 0LL;
  v21 = 0LL;
  LODWORD(v23) = 0;
  *((_QWORD *)&v23 + 1) = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( *(_QWORD *)(a3 + 24) < 8uLL )
      v7 = (const WCHAR *)a3;
    else
      v7 = *(const WCHAR **)a3;
    v8 = Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl(&hMem, v7);
    if ( &v21 != v8 )
    {
      v5 = *v8;
      v21 = *v8;
      *v8 = 0LL;
    }
    if ( hMem )
      LocalFree(hMem);
    LODWORD(v25) = 24;
    *((_QWORD *)&v25 + 1) = v5;
    LODWORD(v26) = 0;
    v23 = v25;
    v24 = v26;
    v6 = (_SECURITY_ATTRIBUTES *)&v23;
  }
  v31 = 7LL;
  v30 = 0LL;
  LOWORD(lpPathName[0]) = 0;
  if ( *(_WORD *)Src )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&Src[2 * v9] );
  }
  else
  {
    v9 = 0LL;
  }
  std::wstring::assign((void **)lpPathName, Src, v9);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpPathName);
  v10 = (const WCHAR *)lpPathName;
  if ( v31 >= 8 )
    v10 = lpPathName[0];
  if ( CreateDirectoryW(v10, v6) || GetLastError() == 183 )
  {
    if ( v31 >= 8 )
      operator delete((void *)lpPathName[0]);
    v31 = 7LL;
    v30 = 0LL;
    LOWORD(lpPathName[0]) = 0;
    if ( v5 )
      LocalFree(v5);
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      operator delete(*(void **)a3);
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_WORD *)a3 = 0;
    return 0LL;
  }
  else
  {
    if ( (unsigned int)dword_180143610 > 2
      && (qword_180143620 & 0x100000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&Src[2 * v12] );
      v33 = Src;
      v34 = 2 * v12 + 2;
      v35 = 0;
      v13 = lpPathName;
      if ( v31 >= 8 )
        v13 = (LPCWSTR *)lpPathName[0];
      v14 = &psz;
      LODWORD(v15) = 0;
      if ( v13 )
      {
        v14 = (const GUID *)v13;
        v15 = -1LL;
        do
          ++v15;
        while ( *((_WORD *)v13 + v15) );
      }
      v36 = v14;
      v37 = 2 * v15 + 2;
      v38 = 0;
      LODWORD(v21) = GetLastError();
      v39 = &v21;
      v40 = 4LL;
      TlgWrite(v16, &unk_180110B8C, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0xE81,
                            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                            v11);
    if ( v31 >= 8 )
      operator delete((void *)lpPathName[0]);
    v31 = 7LL;
    v30 = 0LL;
    LOWORD(lpPathName[0]) = 0;
    if ( v5 )
      LocalFree(v5);
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      operator delete(*(void **)a3);
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_WORD *)a3 = 0;
    return LastErrorPreRelease;
  }
}
