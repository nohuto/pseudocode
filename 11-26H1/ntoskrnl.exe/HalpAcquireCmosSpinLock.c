/*
 * XREFs of HalpAcquireCmosSpinLock
 * Callers:
 *     HalGetEnvironmentVariable
 *     HalMakeBeep
 *     HalpAcquireCmosSpinLockAndWait
 *     HalpGetSetCmosData
 *     HalpReadRtcStdPCAT
 *     HalpReadStdCmosData
 *     HalpReboot
 *     HalpSetClockAfterSleep
 *     HalpSetClockBeforeSleep
 *     HalpSetCmosData
 *     HalpWriteRtcStdPCAT
 *     HalpWriteStdCmosData
 *     HalSetBusDataByOffset
 *     HalSetEnvironmentVariable
 *     x86BiosReadCmosPortByte
 *     x86BiosWriteCmosPortByte
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 */

__int64 __fastcall HalpAcquireCmosSpinLock(char a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  bool v4; // r8
  __int64 result; // rax

  v2 = 0;
  while ( 1 )
  {
    v4 = HalpDisableInterrupts();
    result = (unsigned int)_InterlockedCompareExchange(&HalpSystemHardwareLock, KeGetPcr()->Prcb.Number, -1);
    if ( (_DWORD)result == -1 )
    {
      break;
    }
    if ( a1 )
    {
      LODWORD(v3) = KeGetPcr()->Prcb.Number;
      if ( HalpSystemHardwareLock == (_DWORD)v3 )
      {
        if ( HalpBugcheckInProgress )
        {
          return result;
        }
      }
    }
    if ( v4 )
    {
      _enable();
    }
    while ( HalpSystemHardwareLock != -1 )
    {
      if ( HalpRebootNow )
      {
        guard_dispatch_icall_no_overrides(v3);
      }
      if ( (++v2 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
      {
        _mm_pause();
      }
      else
      {
        guard_dispatch_icall_no_overrides(v2);
      }
    }
  }
  HalpSystemHardwareLockInterruptsEnabled = v4;
  return result;
}
