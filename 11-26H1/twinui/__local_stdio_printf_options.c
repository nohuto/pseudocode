/*
 * XREFs of __local_stdio_printf_options @ 0x180105B74
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180105B50 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180105BA0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180106564 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x180107074 (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x1801070E8 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180107154 (vswprintf_s.c)
 *     _vscwprintf @ 0x1801071BC (_vscwprintf.c)
 *     swprintf_s @ 0x18010720C (swprintf_s.c)
 *     _vsnprintf @ 0x1801072D0 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x18010733C (_vsnprintf_s.c)
 *     sprintf_s @ 0x1801073B0 (sprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
