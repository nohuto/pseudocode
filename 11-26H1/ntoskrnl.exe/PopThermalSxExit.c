/*
 * XREFs of PopThermalSxExit
 * Callers:
 *     PopPolicyWorkerAction
 * Callees:
 *     IoCancelIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopCoolingSxTransition
 *     PopPowerLimitSxTransition
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

unsigned __int64 PopThermalSxExit()
{
  unsigned __int64 result; // rax
  char v1; // di
  KIRQL v2; // al
  PVOID *i; // rbx

  result = (unsigned int)_InterlockedExchange(&PopThermalStateTransitionInProgress, 0);
  if ( (_DWORD)result )
  {
    v1 = 0;
    if ( PoResumeFromHibernate )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalStateTransitionContext);
      if ( HIBYTE(word_140F10E11) )
      {
        byte_140F10E13 = 0;
        word_140F10E11 = 0;
        v1 = 1;
        ZwUpdateWnfStateData(&WNF_PO_THERMAL_HIBERNATE_OCCURRED, 0LL, 0, 0LL, 0LL, 0, 0);
      }
      PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
      v2 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
      byte_140F10D28 = 1;
      dword_140F10D2C = -1;
      KeReleaseSpinLock(&PopThermalEventTransitionContext, v2);
    }
    PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
    for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 54));
      i[64] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
      i[65] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
      *((_BYTE *)i + 504) = 0;
      if ( v1 )
      {
        IoCancelIrp((PIRP)i[7]);
      }
      PopReleaseRwLock((signed __int64 *)i + 54);
    }
    PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
    PopCoolingSxTransition(0);
    PopPowerLimitSxTransition(0);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalStateTransitionContext);
    byte_140F10E10 = 1;
    if ( (_BYTE)word_140F10E11 || byte_140F10E13 )
    {
      PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
    }
    return (unsigned __int64)PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
  }
  return result;
}
