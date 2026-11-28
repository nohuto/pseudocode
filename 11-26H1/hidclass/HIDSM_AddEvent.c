/*
 * XREFs of HIDSM_AddEvent @ 0x1800114A0
 * Callers:
 *     HidpFdoResumeIdleForIo @ 0x180004580 (HidpFdoResumeIdleForIo.c)
 *     HidpInterruptWriteComplete @ 0x18000FB20 (HidpInterruptWriteComplete.c)
 *     HidpPdoIdleOutComplete @ 0x1800109F0 (HidpPdoIdleOutComplete.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x180010A50 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x180010C80 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpPdoPowerUpPoCompletion @ 0x180010D30 (HidpPdoPowerUpPoCompletion.c)
 *     HidpIdleNotificationCallback @ 0x180010E70 (HidpIdleNotificationCallback.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1800110C4 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HIDSM_RunStateMachine @ 0x18001162C (HIDSM_RunStateMachine.c)
 */

void __fastcall HIDSM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rbp
  char v5; // di
  KIRQL v6; // cl
  KSPIN_LOCK v7; // rbx
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // r8d
  KIRQL v11; // [rsp+68h] [rbp+10h]

  v2 = Context + 105;
  v5 = 1;
  v6 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v11 = v6;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
  *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    v7 = Context[120];
    *((_BYTE *)Context + 848) = 1;
    v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 640), "State Machine Tag", File, 1u, 0x20u);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        v5 = 0;
      }
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = v5;
        LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v9,
          v10,
          *(_QWORD *)(v7 + 672),
          2,
          9,
          11,
          (__int64)&WPP_f42040bb991b3e95d6c62b961b09000a_Traceguids,
          *(_QWORD *)v7,
          v8);
      }
    }
    HIDSM_RunStateMachine(Context);
    v6 = v11;
  }
  KeReleaseSpinLock(v2, v6);
}
