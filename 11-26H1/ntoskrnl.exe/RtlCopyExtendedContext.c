/*
 * XREFs of RtlCopyExtendedContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCopyExtendedContext
 */

NTSTATUS RtlCopyExtendedContext(PCONTEXT_EX Destination, ULONG ContextFlags, PCONTEXT_EX Source)
{
  return RtlpCopyExtendedContext(0, Destination, 0LL, ContextFlags, Source, 0LL);
}
