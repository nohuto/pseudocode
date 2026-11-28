/*
 * XREFs of _o___stdio_common_vswprintf_0 @ 0x140056842
 * Callers:
 *     _vsnwprintf @ 0x1400569AC (_vsnwprintf.c)
 *     _vscwprintf @ 0x140056A50 (_vscwprintf.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl o___stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
