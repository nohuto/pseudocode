/*
 * XREFs of PopPowerRequestDebounceTimerWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeCancelTimer2
 *     KeSetTimer2
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleRequestUpdate
 *     PopReleaseRwLock
 */

_QWORD *PopPowerRequestDebounceTimerWorker()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 i; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  PopAcquirePowerRequestPushLock(1);
  v0 = 0LL;
  do
  {
    v1 = *((_DWORD *)&PopPowerRequestAttributes + 12 * v0 + 3);
    if ( (v1 & 8) != 0 )
    {
      *((_DWORD *)&PopPowerRequestAttributes + 12 * v0 + 3) = v1 & 0xFFFFFFF7;
      PopPowerRequestHandleRequestUpdate(0LL, v0, 0);
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (unsigned int)v0 < 6 );
  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    if ( (*((_DWORD *)&PopPowerRequestAttributes + 12 * i + 3) & 8) != 0 )
    {
      KeCancelTimer2((__int64)&PopPowerRequestDebounceTimer, 0LL);
      v4[0] = 0LL;
      v4[1] = -1LL;
      KeSetTimer2((__int64)&PopPowerRequestDebounceTimer, -50000000LL, 0LL, (__int64)v4);
      return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
    }
  }
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
