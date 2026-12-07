/*
 * XREFs of RtlIsPartialPlaceholder
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsPartialPlaceholder(ULONG FileAttributes, ULONG ReparseTag)
{
  return (FileAttributes & 0x440000) != 0;
}
