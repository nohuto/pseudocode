/*
 * XREFs of ?ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000FC90
 * Callers:
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000FF18 (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 * Callees:
 *     _lambda_b9e3cb86bfe7d219a6a9434f382dda24_::operator() @ 0x18000FD5C (_lambda_b9e3cb86bfe7d219a6a9434f382dda24_--operator().c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::ValidatePathStartsWith(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  const wchar_t *v4; // rdx
  const wchar_t *v5; // rcx
  bool v6; // bl
  wchar_t *String2[2]; // [rsp+28h] [rbp-48h] BYREF
  size_t MaxCount; // [rsp+38h] [rbp-38h]
  unsigned __int64 v10; // [rsp+40h] [rbp-30h]
  wchar_t *String1[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp-10h]

  lambda_b9e3cb86bfe7d219a6a9434f382dda24_::operator()(a1, String1, a1);
  lambda_b9e3cb86bfe7d219a6a9434f382dda24_::operator()(v3, String2, a2);
  v4 = (const wchar_t *)String2;
  if ( v10 >= 8 )
    v4 = String2[0];
  v5 = (const wchar_t *)String1;
  if ( v12 >= 8 )
    v5 = String1[0];
  v6 = _wcsnicmp(v5, v4, MaxCount) == 0;
  if ( v10 >= 8 )
    operator delete(String2[0]);
  v10 = 7LL;
  MaxCount = 0LL;
  LOWORD(String2[0]) = 0;
  if ( v12 >= 8 )
    operator delete(String1[0]);
  return v6;
}
