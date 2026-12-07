/*
 * XREFs of PspNotifyThreadCreation
 * Callers:
 *     PspSecureThreadStartup
 *     PspUserThreadStartup
 * Callees:
 *     DbgkCreateThread
 *     ExGenRandom
 *     KeQueryPerformanceCounter
 *     KeQuerySystemTimePrecise
 *     PfProcessCreateNotification
 */

__int64 __fastcall PspNotifyThreadCreation(_QWORD *a1)
{
  __int64 v1; // rbx
  struct _KPRCB *CurrentPrcb; // rsi
  ULONG LowPart; // ebx
  LARGE_INTEGER CurrentTime; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1[68];
  CurrentTime.QuadPart = 0LL;
  DbgkCreateThread(a1);
  if ( (*(_DWORD *)(v1 + 500) & 0x80000) == 0
    && !_interlockedbittestandset((volatile signed __int32 *)(v1 + 500), 0x13u) )
  {
    PfProcessCreateNotification(v1, *(_QWORD *)(v1 + 680));
  }
  while ( !SharedUserData.Cookie )
  {
    KeQuerySystemTimePrecise(&CurrentTime);
    CurrentPrcb = KeGetCurrentPrcb();
    LowPart = KeQueryPerformanceCounter(0LL).LowPart;
    _InterlockedCompareExchange(
      (volatile signed __int32 *)(MmWriteableSharedUserData + 816),
      CurrentTime.LowPart ^ CurrentTime.HighPart ^ LowPart ^ CurrentPrcb->InterruptCount ^ CurrentPrcb->InterruptTime ^ CurrentPrcb->MmPageFaultCount ^ __rdtsc() ^ ExGenRandom(1),
      0);
  }
  return 0LL;
}
