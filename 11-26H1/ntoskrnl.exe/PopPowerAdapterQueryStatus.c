/*
 * XREFs of PopPowerAdapterQueryStatus
 * Callers:
 *     PopBatteryWorker
 *     PopPowerAdapterAdd
 *     PopPowerAdapterReinitialize
 * Callees:
 *     IofCallDriver
 *     IoSynchronousCallDriver
 *     KeResetEvent
 *     PopPrepareIoctl
 */

NTSTATUS __fastcall PopPowerAdapterQueryStatus(__int64 a1, char a2)
{
  __int64 v2; // rdi
  IRP *v5; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS result; // eax
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8

  v2 = a1 + 64;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( !a2 )
  {
    *(_DWORD *)(a1 + 72) = *(_DWORD *)(a1 + 180);
    *(_DWORD *)(a1 + 68) = -1;
    *(_DWORD *)(a1 + 76) = PopPowerAdapterPeakPowerThresholdInMW;
  }
  PopPrepareIoctl(*(IRP **)(a1 + 56), 0x29406Cu, 0, (struct _IRP *)v2, 0x10u, 0x28u);
  v5 = *(IRP **)(a1 + 56);
  if ( a2 )
  {
    result = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), v5);
    if ( result < 0 )
    {
      return result;
    }
    v8 = *(_OWORD *)(v2 + 16);
    *(_OWORD *)(a1 + 176) = *(_OWORD *)v2;
    v9 = *(_QWORD *)(v2 + 32);
    *(_OWORD *)(a1 + 192) = v8;
    *(_QWORD *)(a1 + 208) = v9;
  }
  else
  {
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopPowerAdapterIrpComplete;
    CurrentStackLocation[-1].Context = (PVOID)a1;
    CurrentStackLocation[-1].Control = -32;
    KeResetEvent((PRKEVENT)(a1 + 104));
    IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
  }
  return 0;
}
