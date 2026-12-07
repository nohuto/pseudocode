/*
 * XREFs of _vsnprintf_s
 * Callers:
 *     ?WilStringVPrintfWorkerA@details@wil@@YAJPEAD_KPEA_KPEBD0@Z
 * Callees:
 *     __local_stdio_printf_options
 *     _o___stdio_common_vsnprintf_s_0
 */

int __cdecl vsnprintf_s(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        va_list ArgList)
{
  __int64 *v9; // rax
  int result; // eax

  v9 = (__int64 *)_local_stdio_printf_options();
  result = o___stdio_common_vsnprintf_s_0(
             *v9,
             (__int64)Buffer,
             BufferCount,
             MaxCount,
             (__int64)Format,
             0LL,
             (__int64)ArgList);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
