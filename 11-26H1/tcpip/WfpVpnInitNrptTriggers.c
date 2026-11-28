/*
 * XREFs of WfpVpnInitNrptTriggers @ 0x14017B418
 * Callers:
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x14017BD88 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnInitNrptTriggers(__int64 a1, _QWORD *a2, __int64 a3)
{
  char *StartContext; // rdi
  __int64 v5; // rax
  int *v6; // rsi
  unsigned int v7; // ebx
  void *v8; // r15
  void *v9; // r12
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v11; // rcx
  struct _IO_WORKITEM *v12; // r14
  int v13; // r8d
  __int64 v14; // rax
  NTSTATUS v15; // eax
  __int64 v16; // rax
  __int64 v18; // r12
  HANDLE v19; // r15
  __int64 v20; // rax
  bool v21; // zf
  HANDLE ThreadHandle; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  PVOID DeferredContext; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+50h] BYREF
  PVOID Context; // [rsp+D8h] [rbp+58h] BYREF

  v25 = a3;
  *a2 = 0LL;
  LOWORD(v25) = 0;
  StartContext = 0LL;
  BYTE2(v25) = 0;
  DeferredContext = 0LL;
  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Context = 0LL;
  v5 = WfpPoolAllocNonPaged(56LL, 0x6E707641u, (__int64 *)&Context);
  v6 = (int *)Context;
  v7 = v5;
  if ( !v5 )
  {
    v8 = 0LL;
    v9 = 0LL;
    KeInitializeEvent((PRKEVENT)((char *)Context + 32), SynchronizationEvent, 0);
    *(_QWORD *)v6 = a1;
    WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)TcpipDeviceObject);
    v12 = WorkItem;
    if ( WorkItem )
    {
      IoQueueWorkItemEx(WorkItem, WfpVpnNrptEventInitWorkItemHandler, DelayedWorkQueue, v6);
      KeWaitForSingleObject(v6 + 8, Executive, 0, 0, 0LL);
      v13 = v6[6];
      if ( !v13 )
      {
        v8 = (void *)*((_QWORD *)v6 + 1);
        v9 = (void *)*((_QWORD *)v6 + 2);
        v14 = WfpPoolAllocNonPaged(216LL, 0x6E707641u, (__int64 *)&DeferredContext);
        StartContext = (char *)DeferredContext;
        v7 = v14;
        if ( v14 )
        {
LABEL_9:
          if ( v9 )
            ObfDereferenceObject(v9);
          if ( v8 )
            ZwClose(v8);
          if ( StartContext )
            WfpPoolFree(&DeferredContext);
LABEL_15:
          if ( !v12 )
            goto LABEL_17;
          goto LABEL_16;
        }
        KeInitializeDpc((PRKDPC)((char *)DeferredContext + 112), WfpVpnNrptDpcHandler, DeferredContext);
        KeInitializeTimer((PKTIMER)(StartContext + 48));
        *((_DWORD *)StartContext + 45) = 2;
        KeInitializeEvent((PRKEVENT)(StartContext + 184), NotificationEvent, 0);
        *((_QWORD *)StartContext + 4) = v9;
        *((_QWORD *)StartContext + 5) = v8;
        StartContext[24] = 0;
        StartContext[208] = 1;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 512;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v15 = PsCreateSystemThread(
                &ThreadHandle,
                0x1FFFFFu,
                &ObjectAttributes,
                0LL,
                0LL,
                WfpVpnNrptTriggerHandlerThread,
                StartContext);
        if ( v15 >= 0 )
        {
          v18 = 0LL;
          v19 = 0LL;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v25);
          if ( nrpEventThreadHandle )
            v19 = nrpEventThreadHandle;
          nrpEventThreadHandle = ThreadHandle;
          v20 = nrptTriggerContext;
          v21 = nrptTriggerContext == 0;
          nrptTriggerContext = (__int64)StartContext;
          if ( !v21 )
            v18 = v20;
          WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v25);
          if ( v19 )
            WfpVpnUninitNrptTriggerInternal(0LL, v18, v19);
LABEL_16:
          IoFreeWorkItem(v12);
          goto LABEL_17;
        }
        v13 = v15;
      }
    }
    else
    {
      v13 = -1073741670;
    }
    v16 = WfpReportSysErrorAsNtStatus(v11, (int)"WfpVpnInitNrptTriggers", v13);
    v7 = v16;
    if ( !v16 )
      goto LABEL_15;
    goto LABEL_9;
  }
LABEL_17:
  if ( v6 )
    WfpPoolFree(&Context);
  return v7;
}
