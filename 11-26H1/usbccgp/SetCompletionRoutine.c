/*
 * XREFs of SetCompletionRoutine @ 0x140004A0C
 * Callers:
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     DispatchFdoSetPower @ 0x140004590 (DispatchFdoSetPower.c)
 *     UsbcForwardIrpWithCompletion @ 0x140004990 (UsbcForwardIrpWithCompletion.c)
 *     PretendToSubmitParentIdleIrp @ 0x140004F3C (PretendToSubmitParentIdleIrp.c)
 *     DispatchFdoQueryPower @ 0x1400095BC (DispatchFdoQueryPower.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140009B40 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x14000A730 (PrepareRemoteWakeNotificationIrp.c)
 *     DispatchFdoWaitWake @ 0x14000AAC4 (DispatchFdoWaitWake.c)
 *     SubmitParentIdleIrp @ 0x14000FC80 (SubmitParentIdleIrp.c)
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 *     CallDriverSync @ 0x140028594 (CallDriverSync.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

int __fastcall SetCompletionRoutine(int a1, _DEVICE_OBJECT *a2, _IRP *a3, IO_COMPLETION_ROUTINE *a4, PVOID Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v9; // edx

  LODWORD(CurrentStackLocation) = IoSetCompletionRoutineEx(a2, a3, a4, Context, 1u, 1u, 1u);
  if ( (int)CurrentStackLocation < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 3;
      WPP_RECORDER_SF_d(
        a1,
        v9,
        1,
        60,
        (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids,
        (char)CurrentStackLocation);
    }
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))a4;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  return (int)CurrentStackLocation;
}
