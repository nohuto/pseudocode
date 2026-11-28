/*
 * XREFs of CompletionFdoDeviceSetPower @ 0x140005E90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     GetD3ColdLastTransitionStatus @ 0x14000608C (GetD3ColdLastTransitionStatus.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall CompletionFdoDeviceSetPower(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _IRP *v5; // rdi
  int Status; // ecx
  _DEVICE_OBJECT *v7; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    if ( *(_BYTE *)(a3 + 441) )
      GetD3ColdLastTransitionStatus(a3);
    Status = v5->IoStatus.Status;
    if ( Status < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a3 + 1368),
          (_DWORD)a2,
          3,
          14,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a3 + 32),
          Status);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a3 + 1368),
          (_DWORD)a2,
          3,
          13,
          (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
          *(_QWORD *)(a3 + 32));
      }
      v7 = *(_DEVICE_OBJECT **)(a3 + 32);
      *(_DWORD *)(a3 + 4) = 1;
      PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
    }
  }
  PoStartNextPowerIrp(v5);
  if ( v5->PendingReturned )
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  UsbcReleaseRemoveLock(a3, v5);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), v5, 0x20u);
  return 0LL;
}
