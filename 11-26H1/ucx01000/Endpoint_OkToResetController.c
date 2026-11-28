/*
 * XREFs of Endpoint_OkToResetController @ 0x140011D30
 * Callers:
 *     UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x140014CD0 (UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2.c)
 *     UcxEndpointEventHandler_OkToResetController @ 0x140020300 (UcxEndpointEventHandler_OkToResetController.c)
 * Callees:
 *     Controller_PendingPrepareForResetOperationComplete @ 0x140014388 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_OkToResetController(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  __int64 v4; // rcx
  _IRP *v5; // rbp
  _DWORD *v6; // rdi
  KIRQL v8; // dl

  v1 = (KSPIN_LOCK *)(a1 + 768);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  v4 = *(_QWORD *)(a1 + 792);
  *(_BYTE *)(a1 + 776) = v3;
  if ( !v4 )
  {
    v8 = v3;
    goto LABEL_8;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 784));
    v8 = *(_BYTE *)(a1 + 776);
    *(_QWORD *)(a1 + 784) = 0LL;
LABEL_8:
    KeReleaseSpinLock(v1, v8);
    return Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(a1 + 64));
  }
  v5 = *(_IRP **)(a1 + 792);
  v6 = *(_DWORD **)(a1 + 800);
  *(_BYTE *)(a1 + 808) = 1;
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  v5->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  v6[28] = 1;
  KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 776));
  if ( v6 + 20 == (_DWORD *)v5->Tail.Overlay.CurrentStackLocation->FileObject )
    v6[3] = -1412628480;
  v6[21] = 0;
  v5->IoStatus.Status = 0;
  v5->IoStatus.Information = 0LL;
  IofCompleteRequest(v5, 0);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2552))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 784),
           -300000000LL);
}
