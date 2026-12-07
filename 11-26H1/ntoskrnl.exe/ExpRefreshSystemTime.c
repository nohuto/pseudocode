/*
 * XREFs of ExpRefreshSystemTime
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     ExAcquireTimeRefreshLockExclusive
 *     ExLocalTimeToSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSystemTimeToLocalTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     KeSetSystemTime
 *     PoNotifySystemTimeSet
 *     PsGetCurrentServerSiloGlobals
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 */

_QWORD *ExpRefreshSystemTime()
{
  __int64 v0; // rbx
  unsigned __int8 v1; // di
  int v2; // esi
  LARGE_INTEGER v3; // rax
  int v5; // [rsp+28h] [rbp-28h]
  TIME_FIELDS TimeFields; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER Time; // [rsp+70h] [rbp+20h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+78h] [rbp+28h] BYREF
  LARGE_INTEGER v9; // [rsp+80h] [rbp+30h] BYREF

  SystemTime.QuadPart = 0LL;
  TimeFields = 0LL;
  v9.QuadPart = 0LL;
  Time.QuadPart = 0LL;
  v0 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
  ExAcquireTimeRefreshLockExclusive();
  v1 = ExpSystemIsInCmosMode;
  if ( HalQueryRealTimeClock(&TimeFields) )
  {
    if ( RtlTimeFieldsToTime(&TimeFields, &Time) )
    {
      v2 = *(_DWORD *)(v0 + 436);
      if ( ExpRefreshTimeZoneInformation(0) )
      {
        if ( v2 != *(_DWORD *)(v0 + 436) )
        {
          v3 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          if ( !ExpRealTimeIsUniversal )
          {
            if ( v1 )
            {
              ExLocalTimeToSystemTime(&Time, &v9);
              KeSetSystemTime((__int64)&v9, (__int64)&SystemTime, 0);
              goto LABEL_9;
            }
            ExSystemTimeToLocalTime(&SystemTime, &Time);
            RtlTimeToTimeFields(&Time, &TimeFields);
            HalSetRealTimeClock(&TimeFields.Year);
            v3 = SystemTime;
          }
          v9 = v3;
LABEL_9:
          PoNotifySystemTimeSet((__int64 *)&v9, (__int64 *)&SystemTime, 3, &Time, *(_DWORD *)(v0 + 436), v5, v1);
        }
      }
    }
  }
  return ExReleaseTimeRefreshLockExclusive();
}
