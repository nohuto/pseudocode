/*
 * XREFs of RtlpSubscribeWnfStateChangeNotificationInternal
 * Callers:
 *     LdrpEnableUMGLTracingStateSync
 *     RtlpCtContextInit
 *     RtlpFcStartSubscriptionManager
 *     RtlRegisterAvailableCpusChangeNotification
 *     RtlRegisterForWnfMetaNotification
 *     RtlSubscribeWnfStateChangeNotification
 *     RtlWaitForWnfMetaNotification
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpInitializeWnf
 *     RtlReportCriticalFailure
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceComplete
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 *     ZwAlertThreadByThreadId
 */

__int64 __fastcall RtlpSubscribeWnfStateChangeNotificationInternal(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  NTSTATUS v13; // eax
  int WnfNameSubscription; // edi
  __int64 *SerializationGroup; // rbp
  char *Heap_0; // rax
  _QWORD *v17; // rsi
  void *SubProcessTag; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  void *v24; // rcx
  char v25[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26[8]; // [rsp+28h] [rbp-40h] BYREF

  v26[0] = 0LL;
  if ( byte_1801C8928 )
  {
    return (unsigned int)-1073741558;
  }
  v25[0] = 0;
  v13 = RtlRunOnceBeginInitialize(&RunOnce, 0, 0LL);
  WnfNameSubscription = v13;
  if ( v13 < 0 )
  {
    v25[0] = 0;
    goto LABEL_18;
  }
  if ( v13 != STATUS_PENDING )
  {
LABEL_4:
    SerializationGroup = 0LL;
    if ( !a7 || (SerializationGroup = RtlpCreateSerializationGroup(a7)) != 0LL )
    {
      Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0xA0uLL);
      v17 = Heap_0;
      if ( Heap_0 )
      {
        memset_thunk_772440563353939046(Heap_0 + 4, 0, 0x9CuLL);
        *(_DWORD *)v17 = 10488084;
        SubProcessTag = NtCurrentTeb()->SubProcessTag;
        v17[6] = a5;
        *((_DWORD *)v17 + 17) = a8;
        v17[7] = SubProcessTag;
        *((_DWORD *)v17 + 18) = a9;
        v17[5] = a4;
        v17[10] = SerializationGroup;
        *((_DWORD *)v17 + 16) = a3;
        v17[4] = 1LL;
        WnfNameSubscription = RtlpCreateWnfNameSubscription(v26, a2, a6);
        if ( WnfNameSubscription < 0 )
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v17);
        }
        else
        {
          *a1 = v17;
          WnfNameSubscription = RtlpAddWnfUserSubToNameSub(v26[0], (__int64)v17);
          if ( WnfNameSubscription < 0 )
          {
            *a1 = 0LL;
            RtlUnsubscribeWnfNotificationWaitForCompletion((__int64)v17);
          }
        }
      }
      else
      {
        WnfNameSubscription = -1073741801;
        if ( SerializationGroup )
        {
          RtlpDecrementWnfSerializationGroup(SerializationGroup);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
    return (unsigned int)WnfNameSubscription;
  }
  if ( (unsigned int)RtlpInitializeWnf((__int64)&RunOnce) )
  {
    WnfNameSubscription = RtlRunOnceComplete(&RunOnce, 0, 0LL);
    if ( WnfNameSubscription >= 0 )
    {
      goto LABEL_4;
    }
    v25[0] = 1;
LABEL_18:
    RtlReportCriticalFailure(WnfNameSubscription, (unsigned __int64)v25, 1);
    if ( WnfNameSubscription < 0 )
    {
      return (unsigned int)WnfNameSubscription;
    }
    goto LABEL_4;
  }
  _m_prefetchw(&RunOnce);
  v20 = (__int64)RunOnce.Ptr & 3;
  if ( v20 != 1 )
  {
    WnfNameSubscription = -1073741823;
    if ( v20 == 3 )
    {
      WnfNameSubscription = -1073741584;
    }
    goto LABEL_17;
  }
  v21 = _InterlockedExchange64((volatile __int64 *)&RunOnce, 0LL);
  if ( (v21 & 3) != 1 )
  {
    WnfNameSubscription = -1073741734;
LABEL_17:
    v25[0] = 2;
    goto LABEL_18;
  }
  WnfNameSubscription = -1073741823;
  v22 = v21 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v22 )
  {
    do
    {
      v23 = *(_QWORD *)v22;
      v24 = *(void **)(v22 + 24);
      _interlockedbittestandset((volatile signed __int32 *)(v22 + 36), 2u);
      ZwAlertThreadByThreadId(v24);
      v22 = v23;
    }
    while ( v23 );
  }
  return (unsigned int)WnfNameSubscription;
}
