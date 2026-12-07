/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z
 * Callers:
 *     ??$hex_to_uint@G@impl@winrt@@YAEG@Z
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  std::overflow_error::overflow_error(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
