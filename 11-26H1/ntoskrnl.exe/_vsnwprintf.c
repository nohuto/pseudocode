/*
 * XREFs of _vsnwprintf
 * Callers:
 *     RtlStringCbPrintfExW
 *     RtlStringCbPrintfW
 *     RtlStringCchPrintfExW
 *     RtlStringCchPrintfW
 *     RtlStringCchVPrintfW
 *     RtlUnicodeStringPrintf
 *     RtlUnicodeStringPrintfEx
 *     StringCchPrintfExW
 *     StringCchPrintfW
 * Callees:
 *     _vsnwprintf_l
 */

int __cdecl vsnwprintf(wchar_t *Dest, size_t Count, const wchar_t *Format, va_list Args)
{
  return vsnwprintf_l(Dest, Count, Format, 0LL, Args);
}
