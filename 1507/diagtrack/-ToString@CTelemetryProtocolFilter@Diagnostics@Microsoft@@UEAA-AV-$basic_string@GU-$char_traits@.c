/*
 * XREFs of ?ToString@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BBC70
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_c99d12c46390b59d65693ecc2f76c47f_@@@details@wil@@QEAA@XZ @ 0x1800BBE5C (--1-$ScopeExitFn@V_lambda_c99d12c46390b59d65693ecc2f76c47f_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000BE20 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::ToString(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+40h] [rbp-21h] BYREF
  void *Src[3]; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int64 v7; // [rsp+60h] [rbp-1h]
  int v8; // [rsp+68h] [rbp+7h]
  __int16 v9; // [rsp+6Ch] [rbp+Bh]
  __int64 v10; // [rsp+70h] [rbp+Fh]
  void *v11[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v12; // [rsp+88h] [rbp+27h]
  unsigned __int64 v13; // [rsp+90h] [rbp+2Fh]

  v5 = 128LL;
  v7 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (char *)&psz, 0LL);
  v8 = 0;
  v9 = 32;
  v10 = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, (_QWORD *)(a1 + 56));
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v5, (char *)L"[");
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, (_QWORD *)(a1 + 88));
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v5, (char *)L"] ");
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11[0]) = 0;
  Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 120), v11);
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, v11);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v5, (char *)L" ");
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v5, (_QWORD *)(a1 + 128));
  std::wstring::operator=((void **)a2, Src);
  if ( v13 >= 8 )
    operator delete(v11[0]);
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11[0]) = 0;
  if ( v7 >= 8 )
    operator delete(Src[0]);
  return a2;
}
