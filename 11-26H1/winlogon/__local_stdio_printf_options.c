/*
 * XREFs of __local_stdio_printf_options @ 0x1400556F4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1400556D0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x140055720 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x140055FA4 (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x14005611C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1400569AC (_vsnwprintf.c)
 *     vswprintf_s @ 0x140056A00 (vswprintf_s.c)
 *     _vscwprintf @ 0x140056A50 (_vscwprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
