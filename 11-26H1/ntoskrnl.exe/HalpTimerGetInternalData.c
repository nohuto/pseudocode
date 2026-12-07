/*
 * XREFs of HalpTimerGetInternalData
 * Callers:
 *     HalpInitializePnTimers
 *     HalpInitializeTimers
 *     HalpInterruptRestoreClock
 *     HalpSetTimer
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerClockActivate
 *     HalpTimerClockInitialize
 *     HalpTimerClockInterruptStub
 *     HalpTimerClockPowerChange
 *     HalpTimerClockStop
 *     HalpTimerConfigureInterrupt
 *     HalpTimerConvertAuxiliaryCounterToPerformanceCounter
 *     HalpTimerConvertPerformanceCounterToAuxiliaryCounter
 *     HalpTimerDetermineValidTimerPairReadLatency
 *     HalpTimerHypervisorInterruptStub
 *     HalpTimerInitialize
 *     HalpTimerInitializeClockPn
 *     HalpTimerInitializeProfiling
 *     HalpTimerMeasureFrequencies
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerPowerChange
 *     HalpTimerProfileInterrupt
 *     HalpTimerQueryCycleCounter
 *     HalpTimerReadTimerPairWithLatencyLimit
 *     HalpTimerReinitializeThisProcessor
 *     HalpTimerRestartProfileInterrupt
 *     HalpTimerStallCounterPowerChange
 *     HalpTimerStopProfileInterrupt
 *     HalpTimerSwitchStallSource
 *     HalpTimerSwitchToNormalClock
 *     HalpTimerWatchdogPreResetInterrupt
 *     HalpTimerWatchdogStart
 *     HalpTimerWatchdogStop
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptInitializePhysicalTimer
 *     HalpVpptStop
 *     HalpVpptUpdatePhysicalTimer
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpTimerGetInternalData(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 224) & 0x10000) != 0 )
  {
    return *(_QWORD *)(a1 + 72) + *(_DWORD *)(a1 + 80) * KeGetPcr()->Prcb.Number;
  }
  else
  {
    return *(_QWORD *)(a1 + 72);
  }
}
