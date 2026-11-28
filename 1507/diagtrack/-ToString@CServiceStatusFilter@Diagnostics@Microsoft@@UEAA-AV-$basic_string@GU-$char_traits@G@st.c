/*
 * XREFs of ?ToString@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B87B0
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@wil@@QEAA@XZ @ 0x1800B89B0 (--1-$ScopeExitFn@V_lambda_1dfeb111bec2ed172a5ae01f8e6667e1_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CServiceStatusFilter::ToString(__int64 a1, _QWORD *a2)
{
  wchar_t *v4; // rdx
  wchar_t *v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  void *v8[3]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-20h]
  int v10; // [rsp+58h] [rbp-18h]
  __int16 v11; // [rsp+5Ch] [rbp-14h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  v7 = 128LL;
  v9 = 7LL;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  std::wstring::assign(v8, (char *)&psz, 0LL);
  v10 = 0;
  v11 = 32;
  v12 = 0LL;
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v7, (_QWORD *)(a1 + 56));
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)L" ");
  v4 = (wchar_t *)L"exists";
  if ( !*(_BYTE *)(a1 + 88) )
    v4 = L"doesn't exist";
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)v4);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)L" AND ");
    v5 = L"running";
    if ( !*(_BYTE *)(a1 + 89) )
      v5 = L"not running";
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)v5);
  }
  std::wstring::wstring(a2, v8);
  if ( v9 >= 8 )
    operator delete(v8[0]);
  return a2;
}
