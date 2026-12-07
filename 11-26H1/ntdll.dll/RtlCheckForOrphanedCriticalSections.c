/*
 * XREFs of RtlCheckForOrphanedCriticalSections
 * Callers:
 *     <none>
 * Callees:
 *     RtlCheckHeldCriticalSections
 */

void RtlCheckForOrphanedCriticalSections(HANDLE ThreadHandle)
{
  const void *v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  RtlCheckHeldCriticalSections(ThreadHandle, &v1);
}
