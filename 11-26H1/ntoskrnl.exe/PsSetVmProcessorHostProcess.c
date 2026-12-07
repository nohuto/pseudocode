/*
 * XREFs of PsSetVmProcessorHostProcess
 * Callers:
 *     VmSetVpHostProcess
 * Callees:
 *     ExBlockOnAddressPushLock
 *     ExfUnblockPushLock
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PspSynchronizeThreadIsolationDomains
 */

__int64 __fastcall PsSetVmProcessorHostProcess(_QWORD *a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 result; // rax
  int v4; // ett
  signed __int64 v5; // rax
  signed __int32 v6[8]; // [rsp+0h] [rbp-70h] BYREF
  _KEVENT Event; // [rsp+30h] [rbp-40h] BYREF
  _WORK_QUEUE_ITEM WorkItem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+80h] [rbp+10h] BYREF

  v1 = (volatile signed __int32 *)a1 + 383;
  memset(&Event, 0, sizeof(Event));
  memset(&WorkItem, 0, sizeof(WorkItem));
  _m_prefetchw((char *)a1 + 1532);
  result = *((unsigned int *)a1 + 383);
  do
  {
    LODWORD(v9) = result;
    if ( (result & 0x800000) != 0 )
    {
      while ( (result & 0x1000000) != 0 )
      {
        ExBlockOnAddressPushLock(&PsVmProcessorHostTransitionEvent, v1, &v9, 4LL, 0LL);
        result = *((unsigned int *)a1 + 383);
        LODWORD(v9) = *((_DWORD *)a1 + 383);
      }
      return result;
    }
    v4 = result;
    result = (unsigned int)_InterlockedCompareExchange(v1, result | 0x1800000, result);
  }
  while ( v4 != (_DWORD)result );
  if ( !a1[236] )
  {
    _InterlockedOr(v1, 0x200000u);
    v5 = _InterlockedIncrement64(&PsNextSecurityDomain);
    a1[236] = v5;
    a1[237] = v5;
    PspSynchronizeThreadIsolationDomains((__int64)a1);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  WorkItem.List.Flink = 0LL;
  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))PspSetVmProcessorHostProcessWorkerRoutine;
  WorkItem.Parameter = &Event;
  ExQueueWorkItem(&WorkItem, CriticalWorkQueue);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  _InterlockedAnd(v1, 0xFEFFFFFF);
  _InterlockedOr(v6, 0);
  result = PsVmProcessorHostTransitionEvent;
  if ( PsVmProcessorHostTransitionEvent )
  {
    return ExfUnblockPushLock((__int64)&PsVmProcessorHostTransitionEvent, 0LL);
  }
  return result;
}
