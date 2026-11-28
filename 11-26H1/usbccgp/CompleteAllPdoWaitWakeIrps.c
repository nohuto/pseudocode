/*
 * XREFs of CompleteAllPdoWaitWakeIrps @ 0x14000564C
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140006DD0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CheckParentWaitWake @ 0x140009264 (CheckParentWaitWake.c)
 *     CallbackFdoWaitWake @ 0x14000CD70 (CallbackFdoWaitWake.c)
 *     WaitWakeFinishCompletionWorker @ 0x140014FB0 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     AllocateWorker @ 0x14000521C (AllocateWorker.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     IdleFinishCompletionWorker @ 0x1400070E0 (IdleFinishCompletionWorker.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     CheckParentWaitWake @ 0x140009264 (CheckParentWaitWake.c)
 *     CancelRemoteWakeNotificationIrp @ 0x14000A5D8 (CancelRemoteWakeNotificationIrp.c)
 *     WPP_RECORDER_SF_qqqd @ 0x140014E8C (WPP_RECORDER_SF_qqqd.c)
 */

void __fastcall CompleteAllPdoWaitWakeIrps(char *Context, int a2)
{
  _DWORD *v3; // rcx
  void *v4; // rsi
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // rdi
  _LIST_ENTRY *v9; // r14
  PIRP v10; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  int v13; // edx
  KIRQL v14; // r14
  void *v15; // rax
  int v16; // edx
  int v17; // r8d
  KIRQL v18; // r14
  int v19; // edx
  __int64 v20; // rax
  _IRP *v21; // rdi
  _LIST_ENTRY *Flink; // rax
  __int64 v23; // [rsp+20h] [rbp-40h]
  _QWORD *i; // [rsp+50h] [rbp-10h] BYREF
  _LIST_ENTRY *v25; // [rsp+58h] [rbp-8h]

  v3 = (_DWORD *)*((_QWORD *)Context + 16);
  v4 = 0LL;
  v25 = (_LIST_ENTRY *)&i;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  for ( i = &i; (unsigned int)v7 < *v3; v7 = (unsigned int)(v7 + 1) )
  {
    v9 = (_LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 8LL);
    v10 = IoCsqRemoveNextIrp((PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 40LL), v9);
    if ( v10 )
    {
      v10->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = v9;
      p_Flink = &v25->Flink;
      p_ListEntry = &v10->Tail.Overlay.ListEntry;
      if ( v25->Flink != (_LIST_ENTRY *)&i )
LABEL_27:
        __fastfail(3u);
      p_ListEntry->Blink = v25;
      p_ListEntry->Flink = (_LIST_ENTRY *)&i;
      *p_Flink = p_ListEntry;
      v25 = p_ListEntry;
    }
    v3 = (_DWORD *)*((_QWORD *)Context + 16);
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 171),
      v13,
      3,
      22,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      *((_QWORD *)Context + 4));
  }
  v15 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v15 )
  {
    v4 = v15;
    *((_QWORD *)Context + 48) = 0LL;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v14);
  while ( i != &i )
  {
    if ( (_QWORD **)i[1] != &i )
      goto LABEL_27;
    v20 = *i;
    if ( *(_QWORD **)(*i + 8LL) != i )
      goto LABEL_27;
    v21 = (_IRP *)(i - 21);
    i = (_QWORD *)*i;
    *(_QWORD *)(v20 + 8) = &i;
    v21->IoStatus.Status = a2;
    Flink = v21->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
    v21->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
    if ( Context[1362] )
    {
      CancelRemoteWakeNotificationIrp(Flink, v21);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqqd(
          *((_QWORD *)Context + 171),
          v16,
          v17,
          23,
          v23,
          *((_QWORD *)Context + 4),
          (char)v21,
          (char)Flink[14].Flink,
          a2);
      IofCompleteRequest(v21, 0);
      UsbcReleaseRemoveLock(Context, v21);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v21, 0x20u);
    }
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v19 = *((_DWORD *)Context + 307);
  if ( (v19 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)Context + 154);
    *((_DWORD *)Context + 307) = v19 & 0xFFFFFFDF;
    v5 = 1;
    *((_QWORD *)Context + 154) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v18);
  if ( v5 && (int)AllocateWorker((__int64)Context, (__int64)IdleFinishCompletionWorker, v6) < 0 )
    IdleFinishCompletionWorker(Context, v6);
  CheckParentWaitWake(Context);
  if ( v4 )
  {
    UsbcReleaseRemoveLock(Context, v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v4, 0x20u);
  }
}
