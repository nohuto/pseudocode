/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1801FEA70
 * Callers:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x180207B68 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z @ 0x180323BDC (--$hex_to_uint@G@impl@winrt@@YAEG@Z.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1803241B0 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x1801FEA98 (--0overflow_error@std@@QEAA@PEBD@Z.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  std::overflow_error::overflow_error(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
