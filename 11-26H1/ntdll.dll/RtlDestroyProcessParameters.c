/*
 * XREFs of RtlDestroyProcessParameters
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 */

NTSTATUS RtlDestroyProcessParameters(PRTL_USER_PROCESS_PARAMETERS ProcessParameters)
{
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, ProcessParameters);
  return 0;
}
