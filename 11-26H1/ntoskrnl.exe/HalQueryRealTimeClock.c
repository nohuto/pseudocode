/*
 * XREFs of HalQueryRealTimeClock
 * Callers:
 *     ExpRefreshSystemTime
 *     ExUpdateSystemTimeFromCmos
 *     GetBootSystemTime
 *     HaliSetWakeAlarm
 *     HalpCheckWakeupTimeAndAdjust
 *     NtSetSystemTime
 * Callees:
 *     __security_check_cookie
 *     HalEfiGetTime
 *     HalpAcpiRealTimeToUtcTime
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryVirtualRtc
 *     HalpReadCmosTime
 *     HalpSetVirtualRtc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeFieldsToTime
 *     RtlpTimeToTimeFields
 */

char __fastcall HalQueryRealTimeClock(_WORD *a1)
{
  int v2; // edx
  char v3; // bl
  unsigned __int8 CurrentIrql; // bl
  int Time; // edi
  int v7; // ebx
  char v8; // si
  int v9; // eax
  bool v10; // [rsp+20h] [rbp-40h] BYREF
  LARGE_INTEGER v11; // [rsp+28h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 OutputBuffer; // [rsp+40h] [rbp-20h] BYREF

  v11.QuadPart = 0LL;
  v10 = 0;
  OutputBuffer = 0LL;
  v12 = 0LL;
  HalpSetVirtualRtc(0LL);
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    HalpReadCmosTime(&v12);
    if ( RtlpTimeFieldsToTime((__int16 *)&v12, (__int64 *)&v11) )
    {
      v3 = 1;
      if ( !ExpRealTimeIsUniversal )
      {
        v11.QuadPart += *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
      }
      goto LABEL_5;
    }
  }
  v7 = SystemPowerPhase;
  v8 = 0;
  if ( KeGetCurrentIrql() < 2u && !SystemPowerPhase )
  {
    v9 = HalpQueryAcpiRealTimeClock(&OutputBuffer);
    if ( v9 < 0 )
    {
      if ( v9 == -1073740651 )
      {
        v8 = 1;
      }
      else if ( v9 != -1073741822 )
      {
        _InterlockedOr(&HalpTimerRtcErrorCode, 2u);
      }
    }
    else if ( (int)HalpAcpiRealTimeToUtcTime((__int64)&OutputBuffer, &v11) >= 0 )
    {
LABEL_25:
      v3 = 1;
LABEL_5:
      if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > v11.QuadPart + 864000000000LL )
      {
        v11 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
        _InterlockedOr(&HalpTimerRtcErrorCode, 1u);
      }
      if ( !ExpRealTimeIsUniversal )
      {
        v11.QuadPart -= *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
      }
      RtlpTimeToTimeFields((__int64 *)&v11, a1);
      return v3;
    }
  }
  if ( HalFirmwareTypeEfi && v7 && (HalpPlatformFlags & 8) == 0 )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
      }
      Time = HalEfiGetTime(&v11);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    else
    {
      Time = HalEfiGetTime(&v11);
    }
    if ( Time >= 0 )
    {
      goto LABEL_25;
    }
    if ( Time != -1073741822 )
    {
      _InterlockedOr(&HalpTimerRtcErrorCode, 4u);
    }
  }
  v3 = HalpQueryVirtualRtc(&v11, &v10);
  if ( v3 )
  {
    if ( !v10 )
    {
      _InterlockedOr(&HalpTimerRtcErrorCode, 8u);
    }
    goto LABEL_5;
  }
  if ( !v8 )
  {
    _InterlockedOr(&HalpTimerRtcErrorCode, 0x10u);
  }
  return v3;
}
