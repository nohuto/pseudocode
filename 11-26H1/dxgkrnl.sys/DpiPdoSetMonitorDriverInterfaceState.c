/*
 * XREFs of DpiPdoSetMonitorDriverInterfaceState
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiPdoSetMonitorDriverInterfaceState(PVOID Object, char a2)
{
  _QWORD *Pool2; // rbx
  unsigned int v5; // ebx
  _QWORD *v6; // rax
  _IO_WORKITEM *WorkItem; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'trpD');
  if ( Pool2 )
  {
    ObfReferenceObject(Object);
    Pool2[2] = Object;
    *((_BYTE *)Pool2 + 24) = a2;
    KeWaitForSingleObject(&stru_14016B2F8, Executive, 0, 0, 0LL);
    v6 = (_QWORD *)qword_14016B338;
    if ( *(__int64 **)qword_14016B338 != &qword_14016B330 )
    {
      __fastfail(3u);
    }
    *Pool2 = &qword_14016B330;
    Pool2[1] = v6;
    *v6 = Pool2;
    qword_14016B338 = (__int64)Pool2;
    if ( !byte_14016B2F0 )
    {
      WorkItem = IoAllocateWorkItem(g_pDriverObject);
      if ( !WorkItem )
      {
        v5 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 4547;
        byte_14016B2F0 = 0;
        goto LABEL_9;
      }
      IoQueueWorkItemEx(WorkItem, DpiPdoSetMonitorDriverInterfaceStateWorker, DelayedWorkQueue, 0LL);
    }
    v5 = 0;
    byte_14016B2F0 = 1;
LABEL_9:
    KeReleaseMutex(&stru_14016B2F8, 0);
    return v5;
  }
  v5 = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 4500;
  return v5;
}
