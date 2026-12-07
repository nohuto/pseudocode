/*
 * XREFs of NtGetCompleteWnfStateSubscription
 * Callers:
 *     DifNtGetCompleteWnfStateSubscriptionWrapper
 * Callees:
 *     __security_check_cookie
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeliverThreadNotifications
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 */

NTSTATUS NtGetCompleteWnfStateSubscription(
        PWNF_STATE_NAME OldDescriptorStateName,
        ULONG64 *OldSubscriptionId,
        ULONG OldDescriptorEventMask,
        ULONG OldDescriptorStatus,
        PWNF_DELIVERY_DESCRIPTOR NewDeliveryDescriptor,
        ULONG DescriptorSize)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v9; // ebx
  unsigned __int64 *v10; // rsi
  __int64 v11; // r9
  struct _KLOCK_ENTRIES *v12; // r9
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 ULong64FromUser; // [rsp+40h] [rbp-28h] BYREF

  ULong64FromUser = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v9 = STATUS_INVALID_PARAMETER;
    v10 = *(unsigned __int64 **)&KeGetCurrentThread()->ApcState.Process[3].BasePriority;
    if ( v10 )
    {
      if ( !OldDescriptorStateName
        || !OldSubscriptionId
        || OldDescriptorEventMask
        && (!OldDescriptorStatus || OldDescriptorStatus == -1073741267)
        && (ULong64FromUser = RtlReadULong64FromUser((__int64)OldDescriptorStateName),
            v14 = RtlReadULong64FromUser((__int64)OldSubscriptionId),
            v9 = ExpWnfCompleteThreadSubscriptions(v10, &ULong64FromUser, v14, v11, OldDescriptorStatus),
            v9 >= 0) )
      {
        if ( DescriptorSize )
        {
          if ( DescriptorSize < 0x1030 )
          {
            v9 = STATUS_BUFFER_TOO_SMALL;
          }
          else
          {
            ProbeForWrite(NewDeliveryDescriptor, DescriptorSize, 8u);
            v9 = ExpWnfDeliverThreadNotifications(v10, (__int64)NewDeliveryDescriptor, DescriptorSize, v12);
          }
        }
      }
    }
  }
  else
  {
    v9 = STATUS_INVALID_SYSTEM_SERVICE;
  }
  KeLeaveCriticalRegion();
  return v9;
}
