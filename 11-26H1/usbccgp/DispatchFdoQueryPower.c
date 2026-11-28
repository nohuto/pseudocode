/*
 * XREFs of DispatchFdoQueryPower @ 0x1400095BC
 * Callers:
 *     DispatchFdoPower @ 0x140004D34 (DispatchFdoPower.c)
 * Callees:
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     DisableIdleTimer @ 0x140007B50 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqL @ 0x14000A8A0 (WPP_RECORDER_SF_qqL.c)
 */

__int64 __fastcall DispatchFdoQueryPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _IRP *v5; // rdi
  unsigned int Options; // ecx
  KIRQL v7; // al
  unsigned int v8; // ecx
  char v9; // si
  _IO_STACK_LOCATION *v10; // rax
  unsigned __int32 v11; // esi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), (_DWORD)a2, a3, 46);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        47,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a1 + 32));
    }
    PoStartNextPowerIrp(v5);
    ++v5->CurrentLocation;
    ++v5->Tail.Overlay.CurrentStackLocation;
    v11 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    UsbcReleaseRemoveLock(a1, (__int64)v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v5, 0x20u);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), (_DWORD)a2, a3, 45);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v8 = *(_DWORD *)(a1 + 1228);
      if ( (v8 & 4) != 0 )
      {
        v8 = v8 & 0xFFFFFFFA | 1;
        *(_DWORD *)(a1 + 1228) = v8;
      }
      if ( (v8 & 1) != 0 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        *(_DWORD *)(a1 + 1228) = v8 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v7);
      if ( v9 )
        DisableIdleTimer(a1);
      CancelFdoIdleIrp(a1, 1);
    }
    v10 = v5->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v10[-1].MajorFunction = *(_OWORD *)&v10->MajorFunction;
    *(_OWORD *)&v10[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v10->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v10[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v10->Parameters.SetQuota + 6);
    v10[-1].FileObject = v10->FileObject;
    v10[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      v5,
      (IO_COMPLETION_ROUTINE *)&CompletionFdoSystemQueryPower,
      (PVOID)a1);
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    return 259;
  }
  return v11;
}
