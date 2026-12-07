/*
 * XREFs of WorkerThreadRun
 * Callers:
 *     ?VidMmWorkerThreadProc2@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DeselectTask
 *     McTemplateK0pp_EtwWriteTransfer
 *     QueryCurrentTimePrecise
 *     QueryPendingTerminations
 *     SelectTask
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall WorkerThreadRun(LARGE_INTEGER *a1)
{
  PULONG_PTR v2; // rbx
  _KEVENT *QuadPart; // rcx
  struct VIDMM_TASK *v4; // rsi
  int v5; // ebx
  __int64 v6; // r8
  PULONG_PTR PushLock; // [rsp+30h] [rbp-30h] BYREF
  char v8; // [rsp+38h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  struct VIDMM_TASK *v11; // [rsp+70h] [rbp+10h] BYREF

  a1[667] = QueryCurrentTimePrecise();
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
    (struct DXGPUSHLOCKFAST *)&a1[20],
    1);
  while ( 1 )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
    KeEnterCriticalRegion();
    v2 = PushLock;
    ExAcquirePushLockExclusiveEx(PushLock, 0);
    v2[1] = (unsigned __int64)KeGetCurrentThread();
    QuadPart = (_KEVENT *)a1[3].QuadPart;
    v8 = 1;
    KeClearEvent(QuadPart);
    QueryPendingTerminations((struct VIDMM_WORKER_THREAD2 *)a1);
    v11 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    SelectTask((__int64)a1, &v9, (volatile signed __int32 **)&v11);
    v4 = v11;
    v5 = (**(__int64 (__fastcall ***)(struct VIDMM_TASK *, LARGE_INTEGER *, __int128 *))v11)(v11, a1, &v9);
    if ( v5 == -1073741267 && (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(
        *((_QWORD *)v4 + 6),
        &EventPreemptTask,
        v6,
        *(_QWORD *)(a1->QuadPart + 24),
        *((_QWORD *)v4 + 6));
    }
    a1[667] = QueryCurrentTimePrecise();
    DeselectTask((struct VIDMM_WORKER_THREAD2 *)a1, v4, &v9);
    if ( v5 == -1073741077 )
    {
      break;
    }
    if ( v5 != -1073741267 && v5 && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
      break;
    }
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
}
