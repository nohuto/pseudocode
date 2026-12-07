/*
 * XREFs of HalpReleaseCmosSpinLock
 * Callers:
 *     HalGetEnvironmentVariable
 *     HalMakeBeep
 *     HalpAcquireCmosSpinLockAndWait
 *     HalpGetSetCmosData
 *     HalpReadCmosTime
 *     HalpReadRtcStdPCAT
 *     HalpReadStdCmosData
 *     HalpSetClockAfterSleep
 *     HalpSetClockBeforeSleep
 *     HalpSetCmosData
 *     HalpSetWakeAlarm
 *     HalpWriteCmosTime
 *     HalpWriteRtcStdPCAT
 *     HalpWriteStdCmosData
 *     HalSetBusDataByOffset
 *     HalSetEnvironmentVariable
 *     x86BiosReadCmosPortByte
 *     x86BiosWriteCmosPortByte
 * Callees:
 *     <none>
 */

__int64 HalpReleaseCmosSpinLock()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchange(&HalpSystemHardwareLock, -1);
  if ( HalpSystemHardwareLockInterruptsEnabled )
  {
    _enable();
  }
  return result;
}
