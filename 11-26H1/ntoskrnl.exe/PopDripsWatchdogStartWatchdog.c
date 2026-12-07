/*
 * XREFs of PopDripsWatchdogStartWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopCalculateIdleInformation
 *     PopDripsWatchdogScheduleNextTimer
 */

void PopDripsWatchdogStartWatchdog()
{
  signed __int32 v0; // eax
  signed __int32 v1; // ett
  __int64 v2; // rbx
  __int64 v3; // xmm6_8
  __int128 v4; // xmm7
  __int128 v5; // xmm8
  __int128 v6; // [rsp+20h] [rbp-68h] BYREF
  __int128 v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+40h] [rbp-48h]

  v8 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  PiDmObjectManagerAcquireExclusiveLock(&PopDripsWatchdogContext);
  if ( (dword_140F0CB88 & 2) != 0 )
  {
    _m_prefetchw(&PopDirectedDripsUmTestDeviceCount);
    v0 = PopDirectedDripsUmTestDeviceCount;
    do
    {
      v1 = v0;
      v0 = _InterlockedCompareExchange(&PopDirectedDripsUmTestDeviceCount, v0, v0);
    }
    while ( v1 != v0 );
    if ( !v0 )
    {
      PopCalculateIdleInformation((__int64)&v6);
      v2 = PopWdiCurrentScenarioInstanceId;
      v3 = v8;
      v4 = v7;
      v5 = v6;
      if ( (dword_140F0CC44 & 1) != 0 )
      {
        dword_140F0CC58 = PopDripsWatchdogDebounceTickInterval;
        dword_140F0CC54 = 0;
        qword_140F0CC60 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        xmmword_140F0CC78 = v6;
        qword_140F0CC48 = 0LL;
        xmmword_140F0CC88 = v7;
        qword_140F0CC68 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        qword_140F0CC98 = v8;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140F0CB90);
      }
      if ( (dword_140F0CD54 & 1) != 0 )
      {
        qword_140F0CD58 = 0LL;
        memset_0(&unk_140F0CD60, 0, 0x50uLL);
        dword_140F0CD7C = dword_140F11464;
        qword_140F0CD80 = qword_140E27320;
        xmmword_140F0CD88 = v5;
        xmmword_140F0CD98 = v4;
        qword_140F0CDA8 = v3;
        PopDripsWatchdogScheduleNextTimer((__int64)&unk_140F0CCA0);
      }
      dword_140F0CB88 |= 4u;
      qword_140F0CDB8 = v2;
    }
  }
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
}
