/*
 * XREFs of RtlDestroyEnvironment
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSysVolFree
 */

NTSTATUS RtlDestroyEnvironment(PVOID Environment)
{
  RtlpSysVolFree(Environment);
  return 0;
}
