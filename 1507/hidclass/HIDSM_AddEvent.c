/*
 * XREFs of HIDSM_AddEvent @ 0x1C0005924
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0001000 (HidpInterruptWriteComplete.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0002590 (HidpAsynchronousCallCompletion.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0004660 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C0005000 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C00053D0 (HidpFdoPowerUpPoCompletion.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0005918 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012110 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00121D8 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C00122F8 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0012590 (HidpFdoWaitWakeComplete.c)
 *     HidpIdleNotificationCallback @ 0x1C0012640 (HidpIdleNotificationCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C0012690 (HidpPdoIdleOutComplete.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0013170 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00131C0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0013370 (HidpFdoSendIdleIrp.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0013650 (HidpIdleNotificationRequestComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     HIDSM_RunStateMachine @ 0x1C0005A10 (HIDSM_RunStateMachine.c)
 */

void __fastcall HIDSM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // r10
  struct _IO_REMOVE_LOCK *v5; // rcx
  NTSTATUS v6; // eax
  int v7; // edx
  KIRQL v8; // [rsp+40h] [rbp+8h]

  v2 = Context + 105;
  v4 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v8 = v4;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
  *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    v5 = (struct _IO_REMOVE_LOCK *)(Context[120] + 560);
    *((_BYTE *)Context + 848) = 1;
    v6 = IoAcquireRemoveLockEx(v5, "State Machine Tag", &File, 1u, 0x20u);
    if ( v6 < 0 )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Dpc.DeferredContext,
        v7,
        9,
        11,
        (__int64)&WPP_4dbee17de81d3a84fbc329b2c47e9b47_Traceguids,
        v6);
    }
    HIDSM_RunStateMachine(Context);
    v4 = v8;
  }
  KeReleaseSpinLock(v2, v4);
}
