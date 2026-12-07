/*
 * XREFs of HaliSetWakeAlarm
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrintEx
 *     HalpAdjustWakeSecondsDue
 *     HalpArmAcpiWakeAlarm
 *     HalpSetWakeAlarm
 *     HalQueryRealTimeClock
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 */

__int64 __fastcall HaliSetWakeAlarm(unsigned __int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rcx
  TIME_FIELDS TimeFields; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Time; // [rsp+60h] [rbp+18h] BYREF

  HalpWakeupState = 1;
  Time.QuadPart = 0LL;
  TimeFields = 0LL;
  v1 = HalpAdjustWakeSecondsDue(a1, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart);
  v4 = HalpAdjustWakeSecondsDue(v3, v2);
  DbgPrintEx(0x65u, 3u, "HAL: Wake in %lu seconds on AC and in %lu seconds on DC\n", v1, v4);
  if ( (int)HalpArmAcpiWakeAlarm(v1, v4) < 0 )
  {
    if ( (HalpPlatformFlags & 4) == 0 )
    {
      return 3221225473LL;
    }
    if ( v1 < v4 )
    {
      v4 = v1;
    }
    if ( v4 != -1 )
    {
      if ( HalQueryRealTimeClock(&TimeFields) )
      {
        RtlTimeFieldsToTime(&TimeFields, &Time);
        Time.QuadPart += 10000000LL * v4;
        RtlTimeToTimeFields(&Time, &TimeFields);
        HIBYTE(HalpWakeupState) = 1;
        xmmword_140F89442 = (__int128)TimeFields;
        return HalpSetWakeAlarm(v5, (unsigned __int8 *)&TimeFields);
      }
      return 3221225473LL;
    }
  }
  return 0LL;
}
