/*
 * XREFs of RtlDllShutdownInProgress
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlDllShutdownInProgress(void)
{
  return byte_1801C8928 != 0;
}
