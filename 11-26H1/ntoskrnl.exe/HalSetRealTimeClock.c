/*
 * XREFs of HalSetRealTimeClock
 * Callers:
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     GetBootSystemTime
 *     NtSetSystemTime
 * Callees:
 *     __security_check_cookie
 *     HalEfiSetTime
 *     HalpSetAcpiRealTimeClock
 *     HalpSetVirtualRtc
 *     HalpUtcTimeToAcpiRealTime
 *     HalpWriteCmosTime
 *     PsGetCurrentServerSiloGlobals
 *     RtlpTimeFieldsToTime
 */

char __fastcall HalSetRealTimeClock(__int16 *a1)
{
  char result; // al
  char v3; // bl
  int v4; // edi
  int v5; // ecx
  char v6; // al
  char v7; // cl
  LARGE_INTEGER SystemTime; // [rsp+20h] [rbp-28h] BYREF
  __int128 InputBuffer; // [rsp+28h] [rbp-20h] BYREF

  SystemTime.QuadPart = 0LL;
  InputBuffer = 0LL;
  result = RtlpTimeFieldsToTime(a1, (__int64 *)&SystemTime);
  if ( result )
  {
    if ( !ExpRealTimeIsUniversal )
    {
      SystemTime.QuadPart += *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153) + 440LL);
    }
    if ( (HalpPlatformFlags & 4) != 0 )
    {
      HalpWriteCmosTime((unsigned __int8 *)a1);
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
    v4 = SystemPowerPhase;
    v5 = -1073741823;
    if ( KeGetCurrentIrql() < 2u && !SystemPowerPhase )
    {
      v5 = HalpUtcTimeToAcpiRealTime(&SystemTime, (__int16 *)&InputBuffer);
      if ( v5 >= 0 )
      {
        v5 = HalpSetAcpiRealTimeClock(&InputBuffer);
        if ( v5 >= 0 )
        {
          goto LABEL_17;
        }
      }
    }
    if ( v3 != 1 && HalFirmwareTypeEfi && v4 && (HalpPlatformFlags & 8) == 0 )
    {
      v5 = HalEfiSetTime((__int64 *)&SystemTime);
    }
    if ( v5 >= 0 )
    {
LABEL_17:
      v3 = 1;
    }
    v6 = HalpSetVirtualRtc((ULONGLONG *)&SystemTime.QuadPart);
    v7 = v3;
    if ( v6 )
    {
      return 1;
    }
    return v7;
  }
  return result;
}
