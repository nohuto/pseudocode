/*
 * XREFs of RtlDeleteSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 */

NTSTATUS RtlDeleteSecurityObject(PSECURITY_DESCRIPTOR *ObjectDescriptor)
{
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *ObjectDescriptor);
  return 0;
}
