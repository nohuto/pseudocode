/*
 * XREFs of vDbgPrintExWithPrefix
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG vDbgPrintExWithPrefix(PCCH Prefix, ULONG ComponentId, ULONG Level, PCCH Format, va_list arglist)
{
  return vDbgPrintExWithPrefixInternal(
           ($5E1838D9278E4A07AC3F5C12FB39DB95 *)Prefix,
           ComponentId,
           Level,
           Format,
           arglist,
           1);
}
