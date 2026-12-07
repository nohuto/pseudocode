/*
 * XREFs of NtWaitLowEventPair
 * Callers:
 *     DifNtAdjustTokenClaimsAndDeviceGroupsWrapper
 *     DifNtCreateEventPairWrapper
 *     DifNtDirectGraphicsCallWrapper
 *     DifNtFilterTokenExWrapper
 *     DifNtOpenEventPairWrapper
 *     DifNtVdmControlWrapper
 *     MiKernelWriteToExecutableMemory
 * Callees:
 *     <none>
 */

NTSTATUS NtWaitLowEventPair(HANDLE EventPairHandle)
{
  return STATUS_NOT_IMPLEMENTED;
}
