/*
 * XREFs of ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000FF18
 * Callers:
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F8A4 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000FF18 (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     _lambda_1478439647fcd8d459a9bfbaae8bac76_::operator() @ 0x180098D40 (_lambda_1478439647fcd8d459a9bfbaae8bac76_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005340 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000FC90 (-ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_traits@G@st.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000FF18 (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::CopyFiles(
        const WCHAR *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  HANDLE FirstFileW; // rsi
  int LastErrorPreRelease; // ebx
  __int64 v9; // rbx
  void *v10; // rax
  void *v11; // rax
  const WCHAR *v12; // rcx
  const char *v13; // r9
  int v14; // eax
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rcx
  const WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  signed int LastError; // eax
  unsigned __int64 v24; // rcx
  int v26; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpFileName[3]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v30; // [rsp+70h] [rbp-90h]
  LPCWSTR lpPathName[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+88h] [rbp-78h]
  unsigned __int64 v33; // [rsp+90h] [rbp-70h]
  void *Src[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-50h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v30 = 7LL;
  lpFileName[2] = 0LL;
  LOWORD(lpFileName[0]) = 0;
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(lpPathName[0]) = 0;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const WCHAR **)a1;
  FirstFileW = FindFirstFileW(a1, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
  {
    if ( GetLastError() == 2 || GetLastError() == 3 )
      LastErrorPreRelease = 0;
    else
      LastErrorPreRelease = -2147467259;
    goto LABEL_65;
  }
  v9 = a2;
  do
  {
    v10 = (void *)std::operator+<unsigned short>(Src);
    std::wstring::operator=(lpFileName, v10);
    if ( v35 >= 8 )
      operator delete(Src[0]);
    v11 = (void *)std::operator+<unsigned short>(Src);
    std::wstring::operator=(lpPathName, v11);
    if ( v35 >= 8 )
      operator delete(Src[0]);
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      if ( !_wcsicmp((const wchar_t *)FindFileData.cFileName, L".")
        || !_wcsicmp((const wchar_t *)FindFileData.cFileName, L"..") )
      {
        continue;
      }
      if ( !Microsoft::Diagnostics::Utils::ValidatePathStartsWith((__int64)lpFileName, v9) )
      {
        v22 = 2458LL;
        goto LABEL_64;
      }
      if ( !Microsoft::Diagnostics::Utils::ValidatePathStartsWith((__int64)lpPathName, a3) )
      {
        v22 = 2459LL;
LABEL_64:
        LastErrorPreRelease = -2147024629;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v22,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x8007010BLL);
        goto LABEL_65;
      }
      v12 = (const WCHAR *)lpPathName;
      if ( v33 >= 8 )
        v12 = lpPathName[0];
      if ( !CreateDirectoryW(v12, 0LL) )
      {
        v21 = 2461LL;
LABEL_55:
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)v21,
                                (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                v13);
        goto LABEL_65;
      }
      if ( a4 )
      {
        Microsoft::Diagnostics::CWideStringStream::operator<<(a4, (char *)L"Created directory: ");
        Microsoft::Diagnostics::CWideStringStream::AppendString(a4, lpFileName);
        Microsoft::Diagnostics::CWideStringStream::operator<<(a4, (char *)L"\r\n");
      }
      std::wstring::append(lpPathName, (void *)L"\\");
      std::wstring::append(lpFileName, (void *)L"\\");
      v14 = std::operator+<unsigned short>(Src);
      LOBYTE(v26) = a5;
      LastErrorPreRelease = Microsoft::Diagnostics::Utils::CopyFiles(
                              v14,
                              (unsigned int)lpFileName,
                              (unsigned int)lpPathName,
                              a4,
                              v26);
      if ( v35 >= 8 )
        operator delete(Src[0]);
      if ( LastErrorPreRelease < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A9,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)(unsigned int)LastErrorPreRelease);
        goto LABEL_65;
      }
      if ( a5 )
      {
        v15 = (const WCHAR *)lpFileName;
        if ( v30 >= 8 )
          v15 = lpFileName[0];
        SetFileAttributesW(v15, 0x10u);
        v16 = (const WCHAR *)lpFileName;
        if ( v30 >= 8 )
          v16 = lpFileName[0];
        RemoveDirectoryW(v16);
      }
      v9 = a2;
    }
    else
    {
      if ( !Microsoft::Diagnostics::Utils::ValidatePathStartsWith((__int64)lpFileName, v9) )
      {
        v22 = 2504LL;
        goto LABEL_64;
      }
      if ( !Microsoft::Diagnostics::Utils::ValidatePathStartsWith((__int64)lpPathName, a3) )
      {
        v22 = 2505LL;
        goto LABEL_64;
      }
      v17 = (const WCHAR *)lpPathName;
      if ( v33 >= 8 )
        v17 = lpPathName[0];
      v18 = (const WCHAR *)lpFileName;
      if ( v30 >= 8 )
        v18 = lpFileName[0];
      if ( CopyFileW(v18, v17, 1) )
      {
        if ( a4 )
        {
          Microsoft::Diagnostics::CWideStringStream::operator<<(a4, (char *)L"Copied file: ");
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, lpFileName);
          Microsoft::Diagnostics::CWideStringStream::operator<<(a4, (char *)L"\r\n");
        }
        if ( a5 )
        {
          v19 = (const WCHAR *)lpFileName;
          if ( v30 >= 8 )
            v19 = lpFileName[0];
          SetFileAttributesW(v19, 0x80u);
          v20 = (const WCHAR *)lpFileName;
          if ( v30 >= 8 )
            v20 = lpFileName[0];
          DeleteFileW(v20);
        }
      }
      else
      {
        if ( GetLastError() != 32 )
        {
          v21 = 2524LL;
          goto LABEL_55;
        }
        if ( a4 )
        {
          Microsoft::Diagnostics::CWideStringStream::operator<<(
            a4,
            (char *)L"Failed to copy file due to sharing violation: ");
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, lpFileName);
          Microsoft::Diagnostics::CWideStringStream::operator<<(a4, (char *)L"\r\n");
        }
      }
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  if ( GetLastError() != 18 )
  {
    v21 = 2557LL;
    goto LABEL_55;
  }
  LastErrorPreRelease = 0;
LABEL_65:
  if ( FirstFileW != (HANDLE)-1LL && !FindClose(FirstFileW) )
  {
    LastError = GetLastError();
    v24 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v24 = (unsigned int)LastError;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v24);
  }
  if ( v33 >= 8 )
    operator delete((void *)lpPathName[0]);
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(lpPathName[0]) = 0;
  if ( v30 >= 8 )
    operator delete((void *)lpFileName[0]);
  return (unsigned int)LastErrorPreRelease;
}
