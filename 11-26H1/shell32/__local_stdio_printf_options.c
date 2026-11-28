/*
 * XREFs of __local_stdio_printf_options @ 0x1802AA54C
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1802AA560 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1802AA5A0 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x1802AB1AC (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1802AB81C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1802ABB8C (_vsnwprintf.c)
 *     vswprintf_s @ 0x1802ABBE0 (vswprintf_s.c)
 *     _vscwprintf @ 0x1802ABC30 (_vscwprintf.c)
 *     _vsnprintf @ 0x1802ABCE0 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x1802ABD34 (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
