/*
 * XREFs of PopDequeueQuerySetIrp
 * Callers:
 *     PopHandleDevicePowerIrpCompletion
 *     PopSystemIrpCompletion
 * Callees:
 *     ExQueueWorkItem
 *     IofCallDriver
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     PopCompleteIrpWatchdog
 *     PopDeepSleepClearDisengageReason
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpStart
 *     PopDisableIrpWatchdog
 *     PopEnableIrpWatchdog
 */

void __fastcall PopDequeueQuerySetIrp(IRP *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rbx
  bool v5; // zf
  int v6; // r11d
  __int64 v7; // r10
  __int64 v8; // r8
  _QWORD *v9; // rcx
  __int64 *v10; // rax
  KIRQL v11; // al
  KIRQL v12; // bl
  __int64 v13; // rcx
  IRP *v14; // rdi
  struct _DEVICE_OBJECT *v15; // rbx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  __int64 ***v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // r8
  __int64 *v22; // r9
  __int64 *v23; // r8
  _QWORD *v24; // rax
  _QWORD *v25; // r9
  __int64 *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v30; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopDiagTraceIrpFinish((__int64)a1);
  PopCompleteIrpWatchdog((__int64)a1);
  v30 = (__int64 *)&v29;
  v29 = (__int64 *)&v29;
  v2 = *((_QWORD *)&a1->Tail.CompletionKey + 9 * a1->StackCount + 10);
  v3 = *(_QWORD *)(v2 + 24);
  if ( v3 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  else
  {
    v4 = 0LL;
  }
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  v5 = *(_DWORD *)(v2 + 188) == 0;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( v5 && *(_BYTE *)(v2 + 184) == 2 && *(int *)(v2 + 192) > 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 296), 0x8000u);
    v16 = *(_QWORD *)(v4 + 264);
    if ( v16 )
    {
      PopDisableIrpWatchdog(v16);
    }
  }
  v6 = *(_DWORD *)(v2 + 188);
  v7 = 264LL;
  if ( v6 != 1 )
  {
    v7 = 280LL;
  }
  v5 = a1 == (IRP *)PopInrushIrp;
  *(_QWORD *)(v7 + v4) = 0LL;
  if ( v5 )
  {
    v26 = (__int64 *)PopInrushIrpList;
    PopInrushIrp = 0LL;
    while ( 1 )
    {
      if ( v26 == &PopInrushIrpList )
      {
        goto LABEL_7;
      }
      v27 = *(_QWORD *)(v26[9 * *((char *)v26 - 102) + 4] + 24);
      v28 = v27 ? *(_QWORD *)(*(_QWORD *)(v27 + 312) + 40LL) : 0LL;
      if ( !*(_QWORD *)(v28 + 264) && *(__int64 **)(v28 + 272) == v26 - 21 )
      {
        break;
      }
      v26 = (__int64 *)*v26;
    }
    v21 = *v26;
    if ( *(__int64 **)(*v26 + 8) != v26 )
    {
      goto LABEL_29;
    }
    v22 = (__int64 *)v26[1];
    if ( (__int64 *)*v22 != v26 )
    {
      goto LABEL_29;
    }
    *v22 = v21;
    *(_QWORD *)(v21 + 8) = v22;
    v23 = v26 - 6;
    *(_QWORD *)(v28 + 264) = v26 - 21;
    PopInrushIrp = (__int64)(v26 - 21);
    *(_QWORD *)(v28 + 272) = *(v26 - 6);
    v24 = v30;
    if ( (__int64 **)*v30 != &v29 )
    {
      goto LABEL_29;
    }
    *(v26 - 5) = (__int64)v30;
    *v23 = (__int64)&v29;
    *v24 = v23;
    v30 = v26 - 6;
  }
LABEL_7:
  if ( *(_QWORD *)(v7 + v4) )
  {
    goto LABEL_11;
  }
  v8 = 272LL;
  if ( v6 != 1 )
  {
    v8 = 288LL;
  }
  v9 = *(_QWORD **)(v8 + v4);
  if ( !v9 )
  {
    goto LABEL_11;
  }
  v17 = v9 + 21;
  v18 = (_QWORD *)v9[21];
  if ( v18 == v9 + 21 )
  {
    goto LABEL_28;
  }
  if ( PopInrushIrp )
  {
    goto LABEL_11;
  }
  PopInrushIrp = *(_QWORD *)(v8 + v4);
  if ( (_QWORD *)v18[1] != v17 || (v25 = (_QWORD *)v9[22], (_QWORD *)*v25 != v17) )
  {
LABEL_29:
    __fastfail(3u);
  }
  *v25 = v18;
  v18[1] = v25;
LABEL_28:
  *(_QWORD *)(v7 + v4) = v9;
  v19 = (__int64 ***)(v9 + 15);
  *(_QWORD *)(v8 + v4) = v9[15];
  v20 = v30;
  if ( (__int64 **)*v30 != &v29 )
  {
    goto LABEL_29;
  }
  v9[16] = v30;
  *v19 = &v29;
  *v20 = (__int64)v19;
  v30 = v9 + 15;
LABEL_11:
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v10 = v29;
    if ( v29 == (__int64 *)&v29 )
    {
      break;
    }
    if ( (__int64 **)v29[1] != &v29 )
    {
      goto LABEL_29;
    }
    v13 = *v29;
    if ( *(__int64 **)(*v29 + 8) != v29 )
    {
      goto LABEL_29;
    }
    v29 = (__int64 *)*v29;
    v14 = (IRP *)(v10 - 15);
    *(_QWORD *)(v13 + 8) = &v29;
    v15 = *(struct _DEVICE_OBJECT **)(v10[8] - 32);
    PopDiagTraceIrpStart(v13, (PIRP)(v10 - 15));
    PopEnableIrpWatchdog(v14);
    IofCallDriver(v15, v14);
  }
  if ( *(_BYTE *)(v2 + 184) == 2 && *(_DWORD *)(v2 + 188) == 1 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerTransitionLock);
    v5 = PopPendingSetPowerDeviceIrps-- == 1;
    v12 = v11;
    if ( v5 )
    {
      PopDeepSleepClearDisengageReason(2);
      if ( !PopDevicePowerTransitionInProgressWorkerQueued )
      {
        PopDevicePowerTransitionInProgressWorkerQueued = 1;
        ExQueueWorkItem(&PopDevicePowerTransitionInProgressWorkItem, DelayedWorkQueue);
      }
    }
    KeReleaseSpinLock(&PopPendingPowerTransitionLock, v12);
  }
}
