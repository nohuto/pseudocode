/*
 * XREFs of PsIsServerSilo
 * Callers:
 *     EtwpTraceFileIo
 *     EtwpUpdateGlobalGroupMasks
 *     EtwTraceContextSwap
 *     IopAllocRealFileObject
 *     IopParseDevice
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetEffectiveServerSilo
 *     PsGetThreadServerSilo
 *     PsIsCurrentThreadInServerSilo
 *     PsIsProcessInAppSilo
 *     PspConvertSiloToServerSilo
 *     PspDeleteSilo
 *     PspGetNextSilo
 *     PspJobClose
 *     PspJobIsAppSilo
 *     PspSetJobMemoryPartition
 *     PspTerminateProcessesJobCallback
 *     PspValidateJobAssignmentSiloPolicy
 *     PsTerminateServerSilo
 *     UpcaseUnicodeToMultiByteNHelper
 *     UpcaseUnicodeToSingleByteNHelper
 * Callees:
 *     <none>
 */

bool __fastcall PsIsServerSilo(__int64 a1)
{
  return !a1 || *(_QWORD *)(a1 + 1504) != 0LL;
}
