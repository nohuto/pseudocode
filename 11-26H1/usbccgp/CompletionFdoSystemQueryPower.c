/*
 * XREFs of CompletionFdoSystemQueryPower @ 0x14000C1D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 *     MapSystemStateToDeviceState @ 0x14000C74C (MapSystemStateToDeviceState.c)
 *     WPP_RECORDER_SF_qLd @ 0x140014D90 (WPP_RECORDER_SF_qLd.c)
 */

__int64 __fastcall CompletionFdoSystemQueryPower(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  POWER_STATE v7; // ebx
  unsigned int LowPart; // r14d
  int v9; // eax
  NTSTATUS v10; // eax
  int v11; // edx
  int Status; // ebx
  unsigned __int16 v14; // r9
  __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+38h] [rbp-20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( a2->IoStatus.Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLd(*(_QWORD *)(a3 + 1368), (_DWORD)a2, a3, a4);
    Status = a2->IoStatus.Status;
    goto LABEL_16;
  }
  v7.SystemState = PowerSystemWorking;
  if ( a2->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v15 = *(_QWORD *)(a3 + 32);
    v14 = 43;
    v17 = 1;
    v16 = 1;
LABEL_20:
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a3 + 1368),
      4u,
      3u,
      v14,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      v15,
      v16,
      v17);
    goto LABEL_10;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 3
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 4
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 5 > 1 )
  {
    Status = a2->IoStatus.Status;
LABEL_16:
    a2->IoStatus.Status = Status;
    PoStartNextPowerIrp(a2);
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a3, (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
    return 3221225494LL;
  }
  v9 = MapSystemStateToDeviceState(a3, LowPart);
  v7.SystemState = v9;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = v9;
    v14 = 42;
    v15 = *(_QWORD *)(a3 + 32);
    v16 = LowPart;
    goto LABEL_20;
  }
LABEL_10:
  v10 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a3 + 32), 3u, v7, CallbackFdoDeviceQueryPower, a2, 0LL);
  Status = v10;
  if ( v10 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a3 + 1368),
        v11,
        8,
        44,
        (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
        *(_QWORD *)(a3 + 32),
        v10);
    }
    goto LABEL_16;
  }
  return 3221225494LL;
}
