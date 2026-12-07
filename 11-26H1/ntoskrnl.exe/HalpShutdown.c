/*
 * XREFs of HalpShutdown
 * Callers:
 *     HaliHaltSystem
 *     HalpCheckPowerButton
 *     HalReturnToFirmware
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalEfiResetSystem
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpHvEnterSleepState
 *     VslTerminateSecureServices
 */

__int64 *HalpShutdown()
{
  unsigned int v0; // ebx
  volatile signed __int32 *SchedulerAssist; // rcx
  __int64 *result; // rax
  __int16 v3; // [rsp+60h] [rbp+30h] BYREF
  __int16 v4; // [rsp+68h] [rbp+38h] BYREF
  __int16 v5; // [rsp+70h] [rbp+40h] BYREF

  v5 = 0;
  v3 = 0;
  v4 = 0;
  if ( _InterlockedCompareExchange(&HalpShutdownActive, 1, 0) )
  {
    v0 = 0;
    SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x20000u);
    }
    while ( 1 )
    {
      if ( (++v0 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
      {
        _mm_pause();
      }
      else
      {
        guard_dispatch_icall_no_overrides(v0);
      }
    }
  }
  guard_dispatch_icall_no_overrides(0LL);
  result = (__int64 *)VslTerminateSecureServices();
  if ( PmRegisters[0] )
  {
    HalpAcpiPmRegisterRead(0, 0, (__int64)&v5, 2u, 0LL);
    v4 = v5;
    if ( byte_140F89110 )
    {
      HalpAcpiPmRegisterRead(3, 0, (__int64)&v5, 2u, 0LL);
      v4 |= v5;
    }
    result = (__int64 *)HalpAcpiPmRegisterWrite(0, 0, (__int64)&v4, 2u, 0LL);
    if ( byte_140F89110 )
    {
      result = (__int64 *)HalpAcpiPmRegisterWrite(3, 0, (__int64)&v4, 2u, 0LL);
    }
  }
  if ( HalpShutdownContext && byte_140F890B0 )
  {
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      HalpHvEnterSleepState(5LL);
    }
    HalpAcpiPmRegisterRead(1, 0, (__int64)&v3, 2u, 0LL);
    v3 = v3 & 0x203 | ((HalpShutdownContext & 7 | 8) << 10);
    result = (__int64 *)HalpAcpiPmRegisterWrite(1, 0, (__int64)&v3, 2u, 0LL);
    if ( byte_140F89140 )
    {
      HalpAcpiPmRegisterRead(4, 0, (__int64)&v3, 2u, 0LL);
      v3 = v3 & 0x203 | ((((unsigned int)HalpShutdownContext >> 4) & 7 | 8) << 10);
      result = (__int64 *)HalpAcpiPmRegisterWrite(4, 0, (__int64)&v3, 2u, 0LL);
    }
  }
  if ( HalFirmwareTypeEfi )
  {
    return HalEfiResetSystem(2LL);
  }
  return result;
}
