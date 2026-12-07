/*
 * XREFs of ExpWorkQueueDestroy
 * Callers:
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolInternal
 *     ExpPartitionDestroy
 * Callees:
 *     ExpWorkQueueHealthMetricsFree
 *     KeInitializeEvent
 *     KeRundownPriQueue
 *     KeWaitForSingleObject
 */

void __fastcall ExpWorkQueueDestroy(unsigned __int64 a1)
{
  signed __int32 v2; // edi
  bool v3; // zf
  signed __int32 v4; // eax
  void **v5; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *(_QWORD *)(a1 + 736) = &Event;
  _m_prefetchw((const void *)(a1 + 712));
  v2 = *(_DWORD *)(a1 + 712);
  do
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 712), v2 | 0x8000, v2);
    v3 = v2 == v4;
    v2 = v4;
  }
  while ( !v3 );
  KeRundownPriQueue(a1);
  if ( (v2 & 0x3FFF) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(a1 + 736), Executive, 0, 0, 0LL);
  }
  v5 = *(void ***)(a1 + 744);
  if ( v5 )
  {
    ExpWorkQueueHealthMetricsFree(v5);
    *(_QWORD *)(a1 + 744) = 0LL;
  }
}
