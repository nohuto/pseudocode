/*
 * XREFs of HalpUtcTimeToAcpiRealTime
 * Callers:
 *     HalSetRealTimeClock
 * Callees:
 *     ExRealTimeIsUniversal
 *     ExSystemTimeToLocalTime
 *     HalpQueryAcpiRealTimeClock
 *     RtlTimeToTimeFields
 */

__int64 __fastcall HalpUtcTimeToAcpiRealTime(PLARGE_INTEGER SystemTime, __int16 *OutputBuffer)
{
  __int64 v4; // rcx
  TIME_FIELDS TimeFields; // [rsp+20h] [rbp-10h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+48h] [rbp+18h] BYREF

  LocalTime.QuadPart = 0LL;
  OutputBuffer[5] = 2047;
  TimeFields = 0LL;
  HalpQueryAcpiRealTimeClock(OutputBuffer);
  v4 = OutputBuffer[5];
  if ( (unsigned __int64)(v4 + 1440) <= 0xB40 )
  {
    LocalTime.QuadPart = SystemTime->QuadPart - 600000000 * v4;
  }
  else if ( ExRealTimeIsUniversal() )
  {
    OutputBuffer[5] = 0;
    *((_BYTE *)OutputBuffer + 12) = 0;
    LocalTime = *SystemTime;
  }
  else
  {
    OutputBuffer[5] = SLOWORD(SharedUserData.TimeZoneBias.LowPart) / 17920;
    ExSystemTimeToLocalTime(SystemTime, &LocalTime);
    if ( SharedUserData.TimeZoneId )
    {
      if ( SharedUserData.TimeZoneId == 1 )
      {
        *((_BYTE *)OutputBuffer + 12) = 1;
      }
      else if ( SharedUserData.TimeZoneId == 2 )
      {
        *((_BYTE *)OutputBuffer + 12) = 3;
      }
    }
    else
    {
      *((_BYTE *)OutputBuffer + 12) = 0;
    }
  }
  RtlTimeToTimeFields(&LocalTime, &TimeFields);
  *OutputBuffer = TimeFields.Year;
  *((_BYTE *)OutputBuffer + 2) = TimeFields.Month;
  *((_BYTE *)OutputBuffer + 3) = TimeFields.Day;
  *((_BYTE *)OutputBuffer + 4) = TimeFields.Hour;
  *((_BYTE *)OutputBuffer + 5) = TimeFields.Minute;
  *((_BYTE *)OutputBuffer + 6) = TimeFields.Second;
  OutputBuffer[4] = TimeFields.Milliseconds;
  return 0LL;
}
