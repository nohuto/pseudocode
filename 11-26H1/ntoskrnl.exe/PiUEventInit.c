/*
 * XREFs of PiUEventInit
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 __fastcall PiUEventInit(int a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx

  result = 0LL;
  if ( !a1 )
  {
    PiUEventClientRegistrationListLock.Owner = 0LL;
    PiUEventClientRegistrationListLock.Count = 1;
    PiUEventClientRegistrationListLock.Event.Header.WaitListHead.Blink = &PiUEventClientRegistrationListLock.Event.Header.WaitListHead;
    PiUEventClientRegistrationListLock.Event.Header.WaitListHead.Flink = &PiUEventClientRegistrationListLock.Event.Header.WaitListHead;
    v2 = 0LL;
    PiUEventClientRegistrationListLock.Contention = 0;
    PiUEventUsermodeEventQueueLock.Event.Header.WaitListHead.Blink = &PiUEventUsermodeEventQueueLock.Event.Header.WaitListHead;
    PiUEventUsermodeEventQueueLock.Event.Header.WaitListHead.Flink = &PiUEventUsermodeEventQueueLock.Event.Header.WaitListHead;
    PiUEventBroadcastEventQueueLock.Event.Header.WaitListHead.Blink = &PiUEventBroadcastEventQueueLock.Event.Header.WaitListHead;
    PiUEventBroadcastEventQueueLock.Event.Header.WaitListHead.Flink = &PiUEventBroadcastEventQueueLock.Event.Header.WaitListHead;
    LOWORD(PiUEventClientRegistrationListLock.Event.Header.Lock) = 1;
    PiUEventClientRegistrationListLock.Event.Header.Size = 6;
    PiUEventClientRegistrationListLock.Event.Header.SignalState = 0;
    PiUEventUsermodeEventQueueLock.Count = 1;
    PiUEventUsermodeEventQueueLock.Owner = 0LL;
    PiUEventUsermodeEventQueueLock.Contention = 0;
    LOWORD(PiUEventUsermodeEventQueueLock.Event.Header.Lock) = 1;
    PiUEventUsermodeEventQueueLock.Event.Header.Size = 6;
    PiUEventUsermodeEventQueueLock.Event.Header.SignalState = 0;
    PiUEventBroadcastEventQueueLock.Count = 1;
    PiUEventBroadcastEventQueueLock.Owner = 0LL;
    PiUEventBroadcastEventQueueLock.Contention = 0;
    LOWORD(PiUEventBroadcastEventQueueLock.Event.Header.Lock) = 1;
    PiUEventBroadcastEventQueueLock.Event.Header.Size = 6;
    PiUEventBroadcastEventQueueLock.Event.Header.SignalState = 0;
    do
    {
      v3 = 16 * v2++;
      qword_140F85C68[v3 / 8] = (__int64)&PiUEventDevInterfaceClientList + v3;
      *(_QWORD *)((char *)&PiUEventDevInterfaceClientList + v3) = (char *)&PiUEventDevInterfaceClientList + v3;
      qword_140F85A68[v3 / 8] = (__int64)&PiUEventDevInstanceClientList + v3;
      *(_QWORD *)((char *)&PiUEventDevInstanceClientList + v3) = (char *)&PiUEventDevInstanceClientList + v3;
      qword_140F85B48[v3 / 8] = (__int64)&PiUEventDevInstancePropertyClientList + v3;
      *(_QWORD *)((char *)&PiUEventDevInstancePropertyClientList + v3) = (char *)&PiUEventDevInstancePropertyClientList
                                                                       + v3;
      qword_140F858C8[v3 / 8] = (__int64)&PiUEventDevHandleClientList + v3;
      *(_QWORD *)((char *)&PiUEventDevHandleClientList + v3) = (char *)&PiUEventDevHandleClientList + v3;
    }
    while ( v2 != 14 );
    qword_140F859E8 = (__int64)&PiUEventUsermodeEventQueue;
    PiUEventUsermodeEventQueue = &PiUEventUsermodeEventQueue;
    qword_140F85A48 = (__int64)&PiUEventBroadcastEventQueue;
    PiUEventBroadcastEventQueue = &PiUEventBroadcastEventQueue;
    return ExSubscribeWnfStateChange(
             &PiUEventMetaNotificationHandle,
             (volatile void *)&WNF_PNPA_DEVNODES_CHANGED,
             2,
             0,
             (__int64)PiUEventMetaNotificationCallback,
             0LL);
  }
  return result;
}
