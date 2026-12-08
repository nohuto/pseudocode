/*
 * XREFs of ExpUnlockCallbackListExclusive
 * Callers:
 *     ExCreateCallback
 *     ExpDeleteCallback
 *     ExpGetNextCallback
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall ExpUnlockCallbackListExclusive(struct _KTHREAD *a1)
{
  signed __int64 v2; // r8
  ULONG_PTR v3; // rtt

  _m_prefetchw(&ExpCallbackListLock);
  v2 = ExpCallbackListLock - 16;
  if ( ExpCallbackListLock >> 4 <= 1 )
  {
    v2 = 0LL;
  }
  if ( (ExpCallbackListLock & 2) != 0
    || (v3 = ExpCallbackListLock,
        v3 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpCallbackListLock, v2, ExpCallbackListLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&ExpCallbackListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpCallbackListLock);
  if ( a1->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a1->ApcState.ApcListHead[0].Flink != &a1->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
