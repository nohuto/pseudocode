/*
 * XREFs of NtUnsubscribeWnfStateChange
 * Callers:
 *     DifNtUnsubscribeWnfStateChangeWrapper
 * Callees:
 *     ExpCaptureWnfStateName
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfDeleteSubscription
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtUnsubscribeWnfStateChange(PCWNF_STATE_NAME StateName)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v2; // ebx
  struct _KLOCK_ENTRIES *v3; // r9
  _KPROCESS *Process; // rdi
  __int64 v5; // rdx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v2 = ExpCaptureWnfStateName((volatile void *)StateName, (unsigned __int64 *)&v7, 1);
    if ( v2 >= 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      v5 = *(_QWORD *)&Process[3].BasePriority;
      if ( v5 )
      {
        v2 = ExpWnfAcquireSubscriptionByName(v7, v5, (_EX_RUNDOWN_REF **)&P, v3);
        if ( v2 >= 0 )
        {
          ExpWnfDeleteSubscription((_EX_RUNDOWN_REF *)P, Process);
          v2 = 0;
        }
      }
      else
      {
        v2 = STATUS_OBJECT_NAME_NOT_FOUND;
      }
    }
  }
  else
  {
    v2 = STATUS_INVALID_SYSTEM_SERVICE;
  }
  KeLeaveCriticalRegion();
  return v2;
}
