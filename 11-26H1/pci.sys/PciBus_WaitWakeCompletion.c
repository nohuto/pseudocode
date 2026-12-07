/*
 * XREFs of PciBus_WaitWakeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference
 *     PciRootPmeEventDispatcherRegisterEvent
 *     WPP_RECORDER_SF_Dd
 */

void __fastcall PciBus_WaitWakeCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // eax
  KIRQL v7; // al
  _IRP *v8; // rcx
  KIRQL v9; // bp
  __int64 v10; // rax
  __int64 v11; // rax
  KIRQL v12; // bl
  int v13; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Dd(*(PVOID *)(Context + 1256), (IoStatus->Status >> 31) + 4, 5u, 0x11u, v13);
  }
  Status = IoStatus->Status;
  if ( IoStatus->Status == -1073741536 )
  {
    *(_DWORD *)(Context + 980) = 0;
  }
  else
  {
    *(_DWORD *)(Context + 980) = Status;
    if ( Status >= 0 )
    {
      v10 = *(_QWORD *)(Context + 176);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 1008);
        if ( v11 )
        {
          if ( *(_DWORD *)v11 == 4 || *(_DWORD *)v11 == 6 )
          {
            if ( *(_QWORD *)(v11 + 2576) )
            {
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(Context + 312), BusRelations);
            }
          }
        }
      }
    }
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 904));
  v8 = *(_IRP **)(Context + 448);
  v9 = v7;
  if ( v8 )
  {
    if ( IoStatus->Status >= 0 )
    {
      *(_BYTE *)(Context + 456) = PoGetSystemWake(v8);
    }
    *(_QWORD *)(Context + 448) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 904), v9);
  if ( IoStatus->Status >= 0 )
  {
    v12 = KfRaiseIrql(2u);
    PciBus_PowerReference(Context, 6);
    _InterlockedOr64((volatile signed __int64 *)(Context + 1112), 0x20000uLL);
    KeLowerIrql(v12);
  }
  if ( IoStatus->Status >= 0 || IoStatus->Status == -1073741536 )
  {
    PciRootPmeEventDispatcherRegisterEvent(Context, 2, 0LL);
  }
}
