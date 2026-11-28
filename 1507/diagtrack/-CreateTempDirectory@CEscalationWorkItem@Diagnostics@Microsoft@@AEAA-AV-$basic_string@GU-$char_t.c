/*
 * XREFs of ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005A63C
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x18000B9E8 (-CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BA50 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateTempDirectory(__int64 a1, __int64 a2)
{
  void **v4; // rax
  _QWORD *v5; // rax
  const WCHAR *v6; // rcx
  const char *v7; // r9
  HLOCAL hMem[2]; // [rsp+28h] [rbp-58h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h]
  _SECURITY_ATTRIBUTES v12; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  hMem[1] = (HLOCAL)-2LL;
  v11 = a2;
  Microsoft::Diagnostics::Utils::GetUtcTemporaryPath((void **)a2);
  std::wstring::append((_QWORD *)a2, L"DiagTrack_");
  v4 = Microsoft::Diagnostics::Utils::StringFromGUID((void **)&v12, (IID *)(a1 + 8));
  std::wstring::append((_WORD **)a2, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v13 >= 8 )
    operator delete(*(void **)&v12.nLength);
  std::wstring::append((_QWORD *)a2, L"_");
  Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v5 = (_QWORD *)std::to_wstring(&v12);
  std::wstring::append((_WORD **)a2, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v13 >= 8 )
    operator delete(*(void **)&v12.nLength);
  Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl(hMem, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v12.nLength = 24;
  v12.lpSecurityDescriptor = hMem[0];
  v12.bInheritHandle = 0;
  SecurityAttributes = v12;
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v6 = (const WCHAR *)a2;
  else
    v6 = *(const WCHAR **)a2;
  if ( !CreateDirectoryW(v6, &SecurityAttributes) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x173,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
      v7);
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return a2;
}
