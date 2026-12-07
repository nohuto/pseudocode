/*
 * XREFs of SmStoreCompressionStop
 * Callers:
 *     MmProcessWorkingSetControl
 * Callees:
 *     ?SmTrimWsStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@_K@Z
 *     ExQueueWorkItemToPartition
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     MmQueryProcessWorkingSetSwapPages
 *     SmKmStoreGet
 *     SmpGetProcessPartition
 *     SmpKeyedStoreEntryGet
 *     SmSwapStore
 */

int __fastcall SmStoreCompressionStop(int a1)
{
  __int64 ProcessPartition; // rbx
  __int64 *v3; // rax
  __int64 *v4; // rsi
  int v5; // edi
  _DWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD Event[4]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v11; // [rsp+60h] [rbp-10h]
  _KPROCESS *Process; // [rsp+98h] [rbp+28h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+30h] BYREF

  Process = 0LL;
  memset(Event, 0, sizeof(Event));
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v11 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  ProcessPartition = SmpGetProcessPartition((__int64)Process);
  v3 = SmpKeyedStoreEntryGet(ProcessPartition + 2344, (__int64 *)&Process, 0, 0);
  v4 = v3;
  if ( v3 )
  {
    v5 = *((unsigned __int16 *)v3 + 8);
  }
  else
  {
    v5 = *(_DWORD *)(ProcessPartition + 2384);
  }
  if ( v5 != -1 )
  {
    Event[0] = ProcessPartition;
    memset(&Event[1], 0, 24);
    KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
    BugCheckParameter2[0] = 0LL;
    *(_QWORD *)&v11 = SmpFlushStorePages;
    *((_QWORD *)&v11 + 1) = Event;
    ExQueueWorkItemToPartition((__int64 *)BugCheckParameter2, 0, 0xFFFFFFFF);
    LODWORD(v3) = KeWaitForSingleObject(&Event[1], WrKernel, 0, 0, 0LL);
    if ( v4 )
    {
      SmSwapStore(*(_QWORD *)(ProcessPartition + 2208), 1);
      if ( a1 )
      {
        v6 = (_DWORD *)SmKmStoreGet(ProcessPartition, v5);
        SMKM_STORE_MGR<SM_TRAITS>::SmTrimWsStore(v7, v6, 0LL);
      }
      LODWORD(v3) = MmQueryProcessWorkingSetSwapPages((__int64)Process, &v13);
      if ( (int)v3 < 0 )
      {
        LODWORD(v3) = SmSwapStore(*(_QWORD *)(ProcessPartition + 2208), 2);
      }
    }
  }
  return (int)v3;
}
