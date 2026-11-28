/*
 * XREFs of LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014990
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 *     PdoRemoveDevice @ 0x14002C5D4 (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014C1C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall LockSyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, __int64 a2, unsigned int a3)
{
  NTSTATUS v6; // ebp
  KIRQL v7; // al
  _QWORD **v8; // rsi
  BOOL v9; // r15d
  _QWORD *v10; // rcx
  KIRQL v11; // di
  _QWORD *v12; // rax
  PIRP *v13; // r14
  unsigned int *v14; // rdi

  v6 = KeWaitForSingleObject((PVOID)(a2 + 432), Executive, 0, 0, 0LL);
  if ( !v6 )
  {
    v6 = SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, a3);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 456));
    v8 = (_QWORD **)(a2 + 464);
    v9 = v6 >= 0;
    while ( 1 )
    {
      v10 = *v8;
      v11 = v7;
      if ( *v8 == v8 )
        break;
      if ( (_QWORD **)v10[1] != v8 || (v12 = (_QWORD *)*v10, *(_QWORD **)(*v10 + 8LL) != v10) )
        __fastfail(3u);
      v13 = (PIRP *)(v10 - 2);
      *v8 = v12;
      v12[1] = v8;
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 456), v11);
      v14 = (unsigned int *)(v13 + 1);
      if ( !v9 || *v14 != a3 )
      {
        if ( (int)SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, *v14) >= 0 )
        {
          a3 = *v14;
          v9 = 1;
        }
        else if ( (*v13)->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qq(
              *(_QWORD *)(a2 + 392),
              2u,
              3u,
              0x55u,
              (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
              *(_QWORD *)(a2 + 224),
              *(_QWORD *)(*(_QWORD *)(a2 + 384) + 40LL));
          IoCancelIrp(*(PIRP *)(*(_QWORD *)(a2 + 384) + 40LL));
        }
      }
      PoStartNextPowerIrp(*v13);
      (*v13)->IoStatus.Status = 0;
      IofCompleteRequest(*v13, 0);
      UsbcReleaseRemoveLock(a1, (__int64)*v13);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), *v13, 0x20u);
      ExFreePoolWithTag(v13, 0x43627355u);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 456));
    }
    KeSetEvent((PRKEVENT)(a2 + 432), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 456), v11);
  }
  return (unsigned int)v6;
}
