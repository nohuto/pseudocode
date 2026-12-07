/*
 * XREFs of KeGetCurrentStackPointer
 * Callers:
 *     CmpEtwDumpKcb
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackWalk
 *     KasanHibernationGetStackLow
 *     KasanWrapperRtlRestoreContext
 *     KeQueryCurrentStackInformation
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     MiDoStackCopy
 *     MmVerifierTrimMemory
 *     PnprGetStackLimits
 *     RtlEnoughStackSpaceForStackCapture
 *     RtlpGetStackLimits
 *     RtlpIsFrameInBoundsEx
 *     RtlpWalkFrameChain
 *     RtlWalkFrameChain
 *     ViDeadlockAnalyze
 * Callees:
 *     <none>
 */

char *KeGetCurrentStackPointer()
{
  char v1; // [rsp+8h] [rbp+8h] BYREF

  return &v1;
}
