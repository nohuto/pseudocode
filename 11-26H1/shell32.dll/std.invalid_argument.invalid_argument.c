/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z
 * Callers:
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_
 * Callees:
 *     __security_check_cookie
 *     _o___std_exception_copy_0
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  const char *v4; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+29h] [rbp-1Fh]
  __int16 v7; // [rsp+2Dh] [rbp-1Bh]
  char v8; // [rsp+2Fh] [rbp-19h]

  v5 = 1;
  v4 = a2;
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  v6 = 0;
  v7 = 0;
  v8 = 0;
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((__int64)&v4, (__int64)this + 8, (__int64)a2);
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  return this;
}
