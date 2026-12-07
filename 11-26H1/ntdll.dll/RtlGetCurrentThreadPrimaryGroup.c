/*
 * XREFs of RtlGetCurrentThreadPrimaryGroup
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

USHORT RtlGetCurrentThreadPrimaryGroup(void)
{
  return NtCurrentTeb()->PrimaryGroupAffinity.Group;
}
