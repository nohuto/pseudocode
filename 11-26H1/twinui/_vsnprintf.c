/*
 * XREFs of _vsnprintf @ 0x1801072D0
 * Callers:
 *     StringVPrintfWorkerA @ 0x1802F3940 (StringVPrintfWorkerA.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180105B74 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vsprintf_0 @ 0x180106E62 (_o___stdio_common_vsprintf_0.c)
 */

int __cdecl vsnprintf(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
