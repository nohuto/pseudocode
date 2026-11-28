/*
 * XREFs of EdpAuditLogApplicationLearningNetwork @ 0x1401BB0A8
 * Callers:
 *     IndicateAnalysisDropAudit @ 0x1401719D8 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     EdpGetInfoSize @ 0x1401BB640 (EdpGetInfoSize.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 EdpAuditLogApplicationLearningNetwork(PDEVICE_OBJECT DeviceObject, void *Src, __int64 a3, ...)
{
  int v5; // ebx
  KIRQL v6; // al
  size_t v7; // rbp
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v9; // rbx
  KIRQL v10; // al
  _LIST_ENTRY *Flink; // rsi
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 result; // rax
  size_t Size; // [rsp+58h] [rbp+20h] BYREF
  va_list Sizea; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Sizea, a3);
  Size = va_arg(va1, _QWORD);
  if ( !Src || !DeviceObject )
    return 3221225485LL;
  if ( a3 )
    return 0LL;
  Size = 0LL;
  if ( !g_WorkQueueInitialized )
  {
    v5 = 50;
    return v5 | 0xC0070000;
  }
  v6 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
  OldIrql = v6;
  if ( g_AuditAppWorkItem >= 0x14 )
  {
    v5 = 1223;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, v6);
    return v5 | 0xC0070000;
  }
  ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, v6);
  if ( (int)EdpGetInfoSize(Src, (size_t *)Sizea) < 0 || (v7 = Size, Size >= 0xFFFFFFFFFFFFFFE0uLL) )
  {
    v5 = 87;
    return v5 | 0xC0070000;
  }
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(64LL, Size + 32, 1097884741LL);
  v9 = Pool2;
  if ( !Pool2 )
  {
    v5 = 8;
    return v5 | 0xC0070000;
  }
  Pool2->Blink = (_LIST_ENTRY *)6;
  Pool2->Flink = Pool2 + 2;
  memmove(&Pool2[2], Src, v7);
  v10 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
  Flink = g_AuditAppWork.Flink;
  OldIrql = v10;
  if ( g_AuditAppWork.Flink->Blink != &g_AuditAppWork )
    __fastfail(3u);
  ++g_AuditAppWorkItem;
  v9[1].Flink = g_AuditAppWork.Flink;
  v9[1].Blink = &g_AuditAppWork;
  Flink->Blink = v9 + 1;
  g_AuditAppWork.Flink = v9 + 1;
  ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
  if ( Flink != &g_AuditAppWork )
  {
    v5 = 1223;
    return v5 | 0xC0070000;
  }
  WorkItem = IoAllocateWorkItem(DeviceObject);
  if ( WorkItem )
  {
    v5 = 0;
    IoQueueWorkItemEx(WorkItem, EdpAuditNetworkAppEvtCallBack, DelayedWorkQueue, 0LL);
  }
  else
  {
    v5 = 8;
  }
  result = 0LL;
  if ( v5 )
    return v5 | 0xC0070000;
  return result;
}
