/*
 * XREFs of KeRemoveProcessorAffinityEx
 * Callers:
 *     EtwpGetMicroarchitecturalPmcAffinity
 *     HalpNmiReboot
 *     HalRequestIpiSpecifyVector
 *     KeBugCheck2
 *     KeChangeMemoryAttributes
 *     KeFreezeExecution
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiCheckKeepAlive
 *     KiFlushSoftwareInterruptBatch
 *     KiForwardTick
 *     KiSendClockInterruptToTargetProcessor
 *     KiSendFreeze
 *     KiSendSoftwareInterruptAffinity
 *     KxFlushEntireTb
 *     KxFlushSingleTb
 *     PnprQuiesceProcessors
 *     PpmParkComputeUnparkMask
 *     PpmParkDetectTopologyLevelInfo
 *     PpmUnlockProcessors
 *     RtlUpdateSwapReference
 * Callees:
 *     <none>
 */

__int64 __fastcall KeRemoveProcessorAffinityEx(unsigned __int16 *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = *((unsigned int *)KiGlobalState + a2);
  v4 = *((_DWORD *)KiGlobalState + a2) >> 6;
  if ( *a1 > (unsigned int)v4 )
  {
    result &= 0x3Fu;
    *(_QWORD *)&a1[4 * (unsigned int)v4 + 4] = *(_QWORD *)&a1[4 * v4 + 4] & ~(1LL << result);
  }
  return result;
}
