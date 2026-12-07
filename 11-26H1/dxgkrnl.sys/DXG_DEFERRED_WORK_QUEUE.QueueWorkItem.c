/*
 * XREFs of ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 * Callers:
 *     ?SendWnfNotificationToVmProcess@DXGGLOBAL@@SAJPEAVDXGPROCESS@@PEBU_WNF_STATE_NAME@@IPEBX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 */

void __fastcall DXG_DEFERRED_WORK_QUEUE::QueueWorkItem(
        DXG_DEFERRED_WORK_QUEUE *this,
        struct DXG_DEFERRED_QUEUE_WORK_ITEM *a2)
{
  DXG_DEFERRED_WORK_QUEUE **v4; // rax
  int v5; // ecx
  unsigned __int64 *v6; // rcx
  PULONG_PTR PushLock; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock, this);
  v4 = (DXG_DEFERRED_WORK_QUEUE **)*((_QWORD *)this + 4);
  if ( *v4 != (DXG_DEFERRED_WORK_QUEUE *)((char *)this + 24) )
  {
    __fastfail(3u);
  }
  *((_QWORD *)a2 + 1) = v4;
  *(_QWORD *)a2 = (char *)this + 24;
  *v4 = a2;
  *((_QWORD *)this + 4) = a2;
  v5 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = v5 + 1;
  if ( !v5 )
  {
    KeResetEvent((PRKEVENT)this + 2);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)this + 72), *((WORK_QUEUE_TYPE *)this + 26));
  }
  if ( v8 )
  {
    v6 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
  }
}
