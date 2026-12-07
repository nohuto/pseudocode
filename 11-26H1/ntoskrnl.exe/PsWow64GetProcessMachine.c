/*
 * XREFs of PsWow64GetProcessMachine
 * Callers:
 *     KeVerifyContextRecord
 *     KiContinuePreviousModeUser
 *     KiDispatchException
 *     MiCommitVadMetadataBits
 *     PsGetSupportedProcessorArchitectures
 *     PspWow64GetContextThread
 *     PspWow64InitThread
 *     PspWow64SetContextThread
 *     PspWow64SetupCpuArea
 *     RtlpWalkFrameChain
 *     sub_140A23950
 *     WbDisableTracing
 *     WbGetWowTrapFrame
 *     WbSetWowTrapFrame
 *     WbValidateHeapExecuteCallArguments
 * Callees:
 *     <none>
 */

__int16 __fastcall PsWow64GetProcessMachine(__int64 a1)
{
  __int16 result; // ax

  if ( !*(_QWORD *)(a1 + 784) )
  {
    return -31132;
  }
  result = *(_WORD *)(a1 + 1772);
  if ( !result )
  {
    return -31132;
  }
  return result;
}
