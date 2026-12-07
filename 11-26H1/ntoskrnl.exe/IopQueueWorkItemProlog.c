/*
 * XREFs of IopQueueWorkItemProlog
 * Callers:
 *     IoQueueWorkItem
 *     IoQueueWorkItem2
 *     IoQueueWorkItemEx
 *     IoQueueWorkItemToNode
 *     IoTryQueueWorkItem
 *     PnpDeviceCompletionRequestDestroy
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IopQueueWorkItemProlog(__int64 a1, int a2, __int64 a3, __int64 a4, PVOID Object, char a6, char a7)
{
  struct _LIST_ENTRY *Flink; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  int v13; // r14d
  PVOID v14; // rdi
  KIRQL v15; // al
  unsigned __int64 v16; // rbp
  __int64 result; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0 && KeGetCurrentIrql() < 2u )
  {
    Flink = KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
    if ( Flink )
    {
      *(struct _LIST_ENTRY *)(a1 + 68) = *Flink;
    }
    else
    {
      *(_OWORD *)(a1 + 68) = 0LL;
    }
  }
  else
  {
    *(_OWORD *)(a1 + 68) = 0LL;
  }
  if ( Object )
  {
    *(_QWORD *)(a1 + 56) = Object;
    ObfReferenceObjectWithTag(Object, 'tlfD');
  }
  else if ( !a6 && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v13 = 0;
    v14 = CurrentThread[1].WaitBlock[1].Object;
    if ( v14 && CurrentThread != KeGetCurrentThread() )
    {
      v15 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
      v14 = CurrentThread[1].WaitBlock[1].Object;
      v16 = v15;
      if ( v14 )
      {
        ObfReferenceObjectWithTag(CurrentThread[1].WaitBlock[1].Object, 'tlfD');
        v13 = 1;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(&PspThreadWorkOnBehalfLock, 0xBFFFFFFF);
        _InterlockedDecrement(&PspThreadWorkOnBehalfLock);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v16);
      }
      __writecr8(v16);
    }
    *(_QWORD *)(a1 + 56) = v14;
    if ( v14 )
    {
      if ( !v13 )
      {
        ObfReferenceObjectWithTag(v14, 'tlfD');
      }
    }
    else if ( a7 || KeGetCurrentThread()->ApcState.Process[1].Padding[3] || PopEnergyEstimationEnabled )
    {
      ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
      *(_QWORD *)(a1 + 56) = CurrentThread;
    }
  }
  ObfReferenceObjectWithTag(*(PVOID *)(a1 + 40), 'tlfD');
  *(_QWORD *)(a1 + 32) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  result = a1;
  *(_DWORD *)(a1 + 84) = a2;
  return result;
}
