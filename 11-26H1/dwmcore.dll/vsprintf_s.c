/*
 * XREFs of vsprintf_s
 * Callers:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ?Print@DwmDbg@@YAXQEBDZZ
 * Callees:
 *     __local_stdio_printf_options
 *     __stdio_common_vsprintf_s_0
 */

int __cdecl vsprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vsprintf_s_0(*v8, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
