/*
 * XREFs of vDbgPrintEx
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG vDbgPrintEx(ULONG ComponentId, ULONG Level, PCCH Format, va_list arglist)
{
  return vDbgPrintExWithPrefixInternal(
           ($5E1838D9278E4A07AC3F5C12FB39DB95 *)&Flags,
           ComponentId,
           Level,
           Format,
           arglist,
           1);
}
