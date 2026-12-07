/*
 * XREFs of HalpReboot
 * Callers:
 *     HalReturnToFirmware
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireCmosSpinLock
 *     HalpDisableInterrupts
 *     HalpNmiReboot
 *     HalpPowerWriteResetCommand
 *     HalRequestIpiSpecifyVector
 *     KiLowerIrqlProcessIrqlFlags
 */

void __noreturn HalpReboot()
{
  ULONG_PTR i; // rbx

  HalpDisableInterrupts();
  if ( !HalpHvCpuManager || HalpEnlightenment )
  {
    for ( i = HalpRegisteredTimers; (ULONG_PTR *)i != &HalpRegisteredTimers; i = *(_QWORD *)i )
    {
      if ( (*(_DWORD *)(i + 184) & 2) != 0 && *(_QWORD *)(i + 136) )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(i + 72));
      }
    }
  }
  HalpAcquireCmosSpinLock(1);
  if ( HalpResetParkDisposition && HalpInterruptController && HalpInterruptProcessorsStarted != 1 && !dword_140E10BC8 )
  {
    HalpNmiReboot();
    HalpRebootNow = (__int64)HalpInterruptResetThisProcessor;
    HalRequestIpiSpecifyVector(2, 0LL, 0xD7u);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
    }
    __writecr8(0LL);
    _enable();
    while ( 1 )
    {
      ;
    }
  }
  HalpPowerWriteResetCommand(0LL, 0LL);
}
