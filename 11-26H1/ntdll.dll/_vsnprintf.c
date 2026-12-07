/*
 * XREFs of _vsnprintf
 * Callers:
 *     LdrpGenerateSnapsUnicodeStrings
 *     LdrpLogInternal
 *     RtlStringCbPrintfA
 *     RtlStringCbVPrintfA
 *     StringCbPrintfA
 * Callees:
 *     _vsnprintf_l
 */

int __cdecl vsnprintf(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  return vsnprintf_l(Buffer, BufferCount, Format, 0LL, ArgList);
}
