/*
 * XREFs of UsbcForwardIrpWithCompletion @ 0x140004990
 * Callers:
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 */

NTSTATUS __fastcall UsbcForwardIrpWithCompletion(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  SetCompletionRoutine(*(_QWORD *)(a1 + 1368), a5, a3, a4, a6);
  return IofCallDriver(a2, a3);
}
