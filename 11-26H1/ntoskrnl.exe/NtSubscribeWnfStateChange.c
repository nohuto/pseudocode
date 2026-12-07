/*
 * XREFs of NtSubscribeWnfStateChange
 * Callers:
 *     DifNtSubscribeWnfStateChangeWrapper
 * Callees:
 *     ExpWnfSubscribeWnfStateChange
 *     KeLeaveCriticalRegion
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtSubscribeWnfStateChange(
        PCWNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        ULONG EventMask,
        PULONG64 SubscriptionId)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v9; // ebx
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v11 = 0LL;
    if ( SubscriptionId )
    {
      RtlWriteULong64ToUser(SubscriptionId, 0LL);
    }
    v9 = ExpWnfSubscribeWnfStateChange(
           (signed __int64 *)((unsigned __int64)&v11 & -(__int64)(SubscriptionId != 0LL)),
           0LL,
           (volatile void *)StateName,
           ChangeStamp,
           0LL,
           0LL,
           EventMask,
           1);
    if ( v9 >= 0 && SubscriptionId )
    {
      RtlWriteULong64ToUser(SubscriptionId, v11);
    }
  }
  else
  {
    v9 = STATUS_INVALID_SYSTEM_SERVICE;
  }
  KeLeaveCriticalRegion();
  return v9;
}
