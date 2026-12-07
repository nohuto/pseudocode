/*
 * XREFs of DlrmCheckAndScheduleScaleUp
 * Callers:
 *     DlrmProcessReadWriteRequest
 * Callees:
 *     DlrmFetchOrAllocateWorkItem
 *     DlrmQueueWorkItemAndSignalEvent
 */

char __fastcall DlrmCheckAndScheduleScaleUp(__int64 a1, int a2, int a3, __int64 a4)
{
  char v4; // si
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  _LIST_ENTRY *WorkItem; // rax

  v4 = 0;
  if ( !a1 )
  {
    return v4;
  }
  v6 = a4 - *(_QWORD *)(a1 + 40);
  switch ( a2 )
  {
    case 0:
      v8 = (unsigned int)(250 * g_DlrmScaleUpThresholdFactorPercent);
      goto LABEL_15;
    case 1:
      v8 = (unsigned int)(500 * g_DlrmScaleUpThresholdFactorPercent);
      goto LABEL_15;
    case 2:
      v8 = (unsigned int)(984 * g_DlrmScaleUpThresholdFactorPercent);
      goto LABEL_15;
    case 3:
      v8 = (unsigned int)(1968 * g_DlrmScaleUpThresholdFactorPercent);
      goto LABEL_15;
    case 4:
      v8 = (unsigned int)(3937 * g_DlrmScaleUpThresholdFactorPercent);
      goto LABEL_15;
    case 5:
      v8 = (unsigned int)(7875 * g_DlrmScaleUpThresholdFactorPercent);
LABEL_15:
      v7 = ((g_DlrmScaleUpTimeWindow100ns * v8) << 10) / 0x3B9ACA00uLL;
      goto LABEL_16;
  }
  v7 = 0LL;
LABEL_16:
  if ( a3 <= a2 || *(_QWORD *)(a1 + 24) / 1024LL < v7 * *(unsigned __int16 *)(a1 + 4) )
  {
    if ( v6 >= g_DlrmScaleUpTimeWindow100ns )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 112));
      *(_QWORD *)(a1 + 40) = KeQueryUnbiasedInterruptTime();
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 112));
      _InterlockedExchange64((volatile __int64 *)(a1 + 24), 0LL);
    }
  }
  else if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 12), 1u) )
  {
    return 1;
  }
  else
  {
    WorkItem = (_LIST_ENTRY *)DlrmFetchOrAllocateWorkItem(a1);
    if ( WorkItem )
    {
      LODWORD(WorkItem[1].Flink) = 1;
      DlrmQueueWorkItemAndSignalEvent(a1, WorkItem);
      ++*(_DWORD *)(a1 + 224);
      return 1;
    }
  }
  return v4;
}
