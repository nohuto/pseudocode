/*
 * XREFs of ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005A7B0
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18000AD04 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BABC (-GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012DB4 (-ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV-$basic_string@GU-$char_traits@.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800175E4 (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  LPWSTR WindowsTemporaryPath; // rax
  __int64 appended; // rax
  const WCHAR *v3; // rcx
  DWORD LastError; // eax
  unsigned __int64 v5; // rdx
  PWSTR *v6; // rax
  PCWSTR *v7; // rax
  PWSTR *v8; // rax
  PCWSTR *v9; // rax
  PWSTR *v10; // rax
  const WCHAR *v11; // r8
  WCHAR *v12; // rcx
  HRESULT v13; // eax
  PWSTR *v14; // rax
  unsigned __int64 v15; // rdx
  PWSTR *v16; // rax
  __int64 v17; // rdx
  char *v18; // rcx
  PWSTR pszPath[2]; // [rsp+38h] [rbp-49h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-39h]
  unsigned __int64 v21; // [rsp+50h] [rbp-31h]
  PCWSTR pszMore[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+68h] [rbp-19h]
  unsigned __int64 v24; // [rsp+70h] [rbp-11h]
  LPCWSTR lpPathName[3]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int64 v26; // [rsp+90h] [rbp+Fh]
  __int64 v27; // [rsp+98h] [rbp+17h] BYREF
  void *v28[3]; // [rsp+A0h] [rbp+1Fh] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp+37h]
  int v30; // [rsp+C0h] [rbp+3Fh]
  __int16 v31; // [rsp+C4h] [rbp+43h]
  __int64 v32; // [rsp+C8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v27 = 128LL;
  v29 = 7LL;
  v28[2] = 0LL;
  LOWORD(v28[0]) = 0;
  std::wstring::assign(v28, (char *)&psz, 0LL);
  v30 = 0;
  v31 = 32;
  v32 = 0LL;
  WindowsTemporaryPath = Microsoft::Diagnostics::Utils::GetWindowsTemporaryPath((LPWSTR)pszMore);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v27, WindowsTemporaryPath);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"DiagOutputDir");
  if ( v24 >= 8 )
    operator delete((void *)pszMore[0]);
  std::wstring::wstring(lpPathName, v28);
  Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix((wchar_t *)lpPathName);
  v3 = (const WCHAR *)lpPathName;
  if ( v26 >= 8 )
    v3 = lpPathName[0];
  if ( !CreateDirectoryW(v3, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          394LL,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
          (const char *)LastError);
    }
  }
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(pszPath[0]) = 0;
  std::wstring::assign((void **)pszPath, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\Temp", 0x26uLL);
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(pszMore[0]) = 0;
  std::wstring::assign((void **)pszMore, (char *)L"DiagOutputDir", 0xDuLL);
  v5 = v20 + v23;
  v6 = pszPath;
  if ( v21 >= 8 )
    v6 = (PWSTR *)pszPath[0];
  if ( *((_WORD *)v6 + v20 - 1) == 92 )
    goto LABEL_16;
  v7 = pszMore;
  if ( v24 >= 8 )
    v7 = (PCWSTR *)pszMore[0];
  if ( *(_WORD *)v7 == 92 )
  {
LABEL_16:
    v8 = pszPath;
    if ( v21 >= 8 )
      v8 = (PWSTR *)pszPath[0];
    if ( *((_WORD *)v8 + v20 - 1) == 92 )
    {
      v9 = pszMore;
      if ( v24 >= 8 )
        v9 = (PCWSTR *)pszMore[0];
      if ( *(_WORD *)v9 == 92 )
        --v5;
    }
  }
  else
  {
    ++v5;
  }
  if ( v5 > v20 )
  {
    std::wstring::append(pszPath, v5 - v20, 0);
  }
  else
  {
    v20 = v5;
    v10 = pszPath;
    if ( v21 >= 8 )
      v10 = (PWSTR *)pszPath[0];
    *((_WORD *)v10 + v5) = 0;
  }
  v11 = (const WCHAR *)pszMore;
  if ( v24 >= 8 )
    v11 = pszMore[0];
  v12 = (WCHAR *)pszPath;
  if ( v21 >= 8 )
    v12 = pszPath[0];
  v13 = PathCchAppend(v12, v20 + 1, v11);
  if ( v13 >= 0 )
  {
    v14 = pszPath;
    if ( v21 >= 8 )
      v14 = (PWSTR *)pszPath[0];
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)v14 + v15) );
    if ( v15 > v20 )
    {
      std::wstring::append(pszPath, v15 - v20, 0);
    }
    else
    {
      v20 = v15;
      v16 = pszPath;
      if ( v21 >= 8 )
        v16 = (PWSTR *)pszPath[0];
      *((_WORD *)v16 + v15) = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1678,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v13);
  }
  if ( v24 >= 8 )
    operator delete((void *)pszMore[0]);
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(pszMore[0]) = 0;
  std::wstring::assign((void **)pszMore, (char *)L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)", 0x27uLL);
  v18 = (char *)pszPath;
  if ( v21 >= 8 )
    v18 = (char *)pszPath[0];
  Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(v18, v17, (__int64)pszMore);
  if ( v21 >= 8 )
    operator delete(pszPath[0]);
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(pszPath[0]) = 0;
  if ( v26 >= 8 )
    operator delete((void *)lpPathName[0]);
  v26 = 7LL;
  lpPathName[2] = 0LL;
  LOWORD(lpPathName[0]) = 0;
  if ( v29 >= 8 )
    operator delete(v28[0]);
}
