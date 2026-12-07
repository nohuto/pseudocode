/*
 * XREFs of PspRundownProcess
 * Callers:
 *     PspProcessClose
 * Callees:
 *     ExAcquireRundownProtectionEx
 *     ExQueueWorkItem
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall PspRundownProcess(signed __int64 Object)
{
  _WORK_QUEUE_ITEM *v2; // rcx

  if ( ExAcquireRundownProtectionEx((PEX_RUNDOWN_REF)(Object + 488), 0) )
  {
    ObfReferenceObjectWithTag((PVOID)Object, 'wSsP');
    if ( !_InterlockedCompareExchange64(&PspRundownProcessCache, Object, 0LL) )
    {
      if ( _InterlockedIncrement(&PspRundownNeededCountCache) != 1 )
      {
        return;
      }
      v2 = &PspProcessRundownCacheWorkItem;
      goto LABEL_5;
    }
    if ( _interlockedbittestandset((volatile signed __int32 *)(Object + 496), 8u) )
    {
      ObfDereferenceObjectWithTag((PVOID)Object, 'wSsP');
      return;
    }
    if ( _InterlockedIncrement(&PspRundownNeededCount) == 1 )
    {
      v2 = (_WORK_QUEUE_ITEM *)&PspProcessRundownWorkItem;
LABEL_5:
      ExQueueWorkItem(v2, NormalWorkQueue);
    }
  }
}
