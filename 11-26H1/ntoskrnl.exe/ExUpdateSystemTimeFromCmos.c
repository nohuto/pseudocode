/*
 * XREFs of ExUpdateSystemTimeFromCmos
 * Callers:
 *     ExpTimeRefreshWork
 *     KdpTimeSlipWork
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     ExLocalTimeToSystemTime
 *     ExpSetSystemTime
 *     HalQueryRealTimeClock
 *     RtlTimeFieldsToTime
 */

void __fastcall ExUpdateSystemTimeFromCmos(char a1, unsigned int a2)
{
  unsigned int v2; // ebx
  LARGE_INTEGER v4; // r9
  unsigned __int64 v5; // rdx
  LARGE_INTEGER Time; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  TIME_FIELDS TimeFields; // [rsp+48h] [rbp-18h] BYREF

  SystemTime.QuadPart = 0LL;
  v2 = a2;
  Time.QuadPart = 0LL;
  if ( !a2 )
  {
    v2 = ExpMaxTimeSeperationBeforeCorrect;
  }
  v8 = 0LL;
  TimeFields = 0LL;
  if ( HalQueryRealTimeClock(&TimeFields) && RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    if ( ExpRealTimeIsUniversal )
    {
      v4 = Time;
    }
    else
    {
      ExLocalTimeToSystemTime(&Time, &SystemTime);
      v4 = SystemTime;
    }
    v8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v4.QuadPart <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v4.QuadPart;
    }
    else
    {
      v5 = v4.QuadPart - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v5 > 10000000 * (unsigned __int64)v2 )
    {
      ExpSetSystemTime(0, a1, 2);
    }
  }
}
