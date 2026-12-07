/*
 * XREFs of RtlpWnfNotificationThread
 * Callers:
 *     <none>
 * Callees:
 *     NtGetCompleteWnfStateSubscription
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     TpSetWaitEx
 */

void __fastcall RtlpWnfNotificationThread(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  _WNF_DELIVERY_DESCRIPTOR *NewDeliveryDescriptor; // rbx
  NTSTATUS CompleteWnfStateSubscription; // edi
  int v8; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF

  Timeout.QuadPart = -50000000LL;
  v8 = 0;
  v10 = 0;
  if ( qword_1801C4200 )
  {
    NewDeliveryDescriptor = 0LL;
    TpSetWaitEx(Wait, Context, 0LL, 0LL);
    while ( 1 )
    {
      if ( !NewDeliveryDescriptor )
      {
        NewDeliveryDescriptor = (_WNF_DELIVERY_DESCRIPTOR *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x1030uLL);
        if ( !NewDeliveryDescriptor )
        {
          break;
        }
      }
      CompleteWnfStateSubscription = NtGetCompleteWnfStateSubscription(0LL, 0LL, 0, 0, NewDeliveryDescriptor, 0x1030u);
      if ( CompleteWnfStateSubscription < 0 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, NewDeliveryDescriptor);
        if ( CompleteWnfStateSubscription == STATUS_NO_MORE_ENTRIES )
        {
          return;
        }
        break;
      }
      RtlpWnfProcessCurrentDescriptor((_WNF_STATE_NAME *)NewDeliveryDescriptor, 0, &v8, &v10);
      if ( v10 )
      {
        RtlpWnfCalculateAndSetNextTimer();
      }
      if ( !v8 )
      {
        NewDeliveryDescriptor = 0LL;
      }
    }
    TpSetWaitEx(Wait, Context, &Timeout, 0LL);
  }
}
