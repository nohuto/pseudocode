/*
 * XREFs of ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B5860
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     Template_zqq @ 0x1800B56DC (Template_zqq.c)
 *     ?ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B6340 (-ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::IsSatisfied(__int64 a1)
{
  char v2; // bl
  unsigned int v3; // esi
  const WCHAR *v4; // rcx
  DWORD FileAttributesW; // eax
  char v6; // di
  BOOL v7; // eax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp+Fh]
  void *v14[4]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v2 = 0;
  v13 = 7LL;
  lpFileName[2] = 0LL;
  LOWORD(lpFileName[0]) = 0;
  v3 = -1;
  std::wstring::assign((void **)lpFileName, (void **)(a1 + 56), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpFileName);
  v4 = (const WCHAR *)lpFileName;
  if ( v13 >= 8 )
    v4 = lpFileName[0];
  FileAttributesW = GetFileAttributesW(v4);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x10) != 0 )
  {
    v6 = 87;
    wil::details::in1diag3::Log_Hr(
      retaddr,
      130LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\fileinfofilter.cpp",
      (const char *)0x80070057LL);
    v3 = 0;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 124) == 11 )
  {
    v7 = FileAttributesW != -1;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) != 12 )
    {
      v6 = 1;
      goto LABEL_12;
    }
    v7 = FileAttributesW == -1;
  }
  v6 = 0;
  v3 = v7;
LABEL_12:
  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
  {
    v8 = Microsoft::Diagnostics::CFileInfoFilter::ToString(a1, v14);
    v2 = 1;
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    Template_zqq(v10, v9, (const wchar_t *)v8, v3, v6);
  }
  if ( (v2 & 1) != 0 && v14[3] >= (void *)8 )
    operator delete(v14[0]);
  if ( v13 >= 8 )
    operator delete((void *)lpFileName[0]);
  return v3;
}
