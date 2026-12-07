/*
 * XREFs of ?NotifyMonitorStateChange@DXGGLOBAL@@QEAAX_N@Z
 * Callers:
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::NotifyMonitorStateChange(DXGGLOBAL *this, char a2)
{
  unsigned __int64 *v3; // rdi
  int v5; // ecx
  int v6; // eax
  bool v7; // zf
  _WORK_QUEUE_ITEM *Pool2; // rax

  v3 = (unsigned __int64 *)((char *)this + 305944);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)this + 38244) = KeGetCurrentThread();
  v5 = *((_DWORD *)this + 76493);
  if ( a2 )
  {
    v6 = v5 + 1;
    v7 = v5 == 0;
  }
  else
  {
    if ( v5 <= 0 )
    {
      goto LABEL_7;
    }
    v6 = v5 - 1;
    v7 = v5 == 1;
  }
  *((_DWORD *)this + 76493) = v6;
  if ( v7 )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'KgxD');
    if ( Pool2 )
    {
      Pool2->Parameter = Pool2;
      Pool2->WorkerRoutine = (PWORKER_THREAD_ROUTINE)MonitorStateChangeThread;
      Pool2->List.Flink = 0LL;
      Pool2[1].List.Flink = (_LIST_ENTRY *)this;
      LOBYTE(Pool2[1].List.Blink) = a2;
      ExQueueWorkItem(Pool2, NormalWorkQueue);
    }
  }
LABEL_7:
  *((_QWORD *)this + 38244) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
