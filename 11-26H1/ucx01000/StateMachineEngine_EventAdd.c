/*
 * XREFs of StateMachineEngine_EventAdd @ 0x140003520
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x140001120 (UsbDevice_DisableFromHub.c)
 *     Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x1400016E8 (Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x140001B74 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetFromHub @ 0x140001CD0 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x140001E88 (UsbDevice_TreePurgeFromHub.c)
 *     UrbHandler_AbortPipe @ 0x140002000 (UrbHandler_AbortPipe.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1400020D0 (UsbDevice_ResetCompleteFromHcd.c)
 *     Endpoint_Delete @ 0x140002210 (Endpoint_Delete.c)
 *     RootHub_Pdo_EvtD0Entry @ 0x1400022F0 (RootHub_Pdo_EvtD0Entry.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1400025E4 (Endpoint_ResetCompleteFromHcd.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002690 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     _UcxEndpointPurgeComplete @ 0x140003180 (_UcxEndpointPurgeComplete.c)
 *     _UcxEndpointAbortComplete @ 0x1400031D0 (_UcxEndpointAbortComplete.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1400032E0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_AddEventForEndpoints @ 0x140003DA0 (UsbDevice_AddEventForEndpoints.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1400074B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Usbd_BusQueryBusTime @ 0x140008CF0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x1400090A0 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x140009860 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x14000A7D0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_PortChanged @ 0x14000AC3C (RootHub_PortChanged.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E510 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     UsbDevice_Create @ 0x14000FC00 (UsbDevice_Create.c)
 *     UsbDevice_Disconnect @ 0x140010460 (UsbDevice_Disconnect.c)
 *     UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x140010730 (UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale.c)
 *     Xrb_UrbCompletion @ 0x1400109F0 (Xrb_UrbCompletion.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x140010B3C (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x140013500 (RootHub_Pdo_EvtD0Exit.c)
 *     UsbDevice_Delete @ 0x140013740 (UsbDevice_Delete.c)
 *     Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x1400140A8 (Controller_PrepareUsbDevicesAndEndpointsForControllerReset.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x140014388 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _UcxControllerSetFailed @ 0x140014670 (_UcxControllerSetFailed.c)
 *     RootHub_PortChangedWorkItem @ 0x140017C20 (RootHub_PortChangedWorkItem.c)
 *     _UcxControllerNeedsReset @ 0x14001F3F0 (_UcxControllerNeedsReset.c)
 *     _UcxControllerResetComplete @ 0x14001F620 (_UcxControllerResetComplete.c)
 *     StateMachineEngine_OnPassive @ 0x14001FEE0 (StateMachineEngine_OnPassive.c)
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x14002000C (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x140021638 (USBPORTStyle_UserGetBusStatistics0.c)
 * Callees:
 *     Controller_ForwardProgressWorkItemEnqueue @ 0x14000C250 (Controller_ForwardProgressWorkItemEnqueue.c)
 *     Ucx_DbgBreak @ 0x140014F20 (Ucx_DbgBreak.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

char __fastcall StateMachineEngine_EventAdd(_QWORD *a1, unsigned int a2)
{
  KIRQL v4; // r15
  void (__fastcall *v5)(_QWORD, __int64, _QWORD *, _QWORD); // rax
  __int64 v6; // rdx
  char v7; // cl
  int *v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  bool v12; // zf
  _DWORD *v13; // rdx
  int *v14; // rsi
  int v15; // ecx
  __int64 v16; // rdx
  unsigned int v17; // eax
  char v18; // cl
  unsigned __int8 v19; // cl
  char v20; // al
  __int64 v21; // r8
  unsigned int i; // eax
  int v23; // ecx
  __int64 (__fastcall *v24)(_QWORD); // rsi
  __int64 v25; // rdx
  _DWORD *v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-38h]
  int v33; // [rsp+20h] [rbp-38h]

  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 385) + 80) = a2;
  v5 = (void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD))a1[50];
  v6 = *a1;
  *((_BYTE *)a1 + 385) = (*((_BYTE *)a1 + 385) + 1) & 0xF;
  v5(0LL, v6, a1, a2);
  v7 = *((_BYTE *)a1 + 389);
  v8 = (int *)a1[4];
  if ( (v7 & 1) != 0 && a2 == -337444832 && (v8[4] & 1) == 0 )
    goto LABEL_47;
  if ( (v7 & 2) != 0 )
  {
    if ( a2 == -337379311 )
    {
      if ( (v7 & 4) == 0 )
      {
        *((_BYTE *)a1 + 389) = v7 | 4;
        v9 = -337444785;
        goto LABEL_45;
      }
    }
    else
    {
      if ( a2 != -337379247 )
        goto LABEL_4;
      if ( (v7 & 8) == 0 )
      {
        *((_BYTE *)a1 + 389) = v7 | 8;
        v9 = -337444785;
        goto LABEL_45;
      }
    }
LABEL_47:
    KeReleaseSpinLock(a1 + 3, v4);
    return 0;
  }
LABEL_4:
  v9 = -337444785;
  if ( a2 != -337444785 )
  {
    if ( a2 == -337641457 )
    {
      if ( !*((_BYTE *)a1 + 388) || !*((_BYTE *)a1 + 386) )
      {
        ++*((_DWORD *)a1 + 98);
        Ucx_DbgBreak("On recieving UcxEndpointEventControllerResetComplete, State machine should be in a Paused For Passive State");
        KeReleaseSpinLock(a1 + 3, v4);
        return 1;
      }
      goto LABEL_10;
    }
    if ( (a2 & 0xF) == 0 )
    {
      *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 177) + 28) = a2;
      *((_BYTE *)a1 + 177) = (*((_BYTE *)a1 + 177) + 1) & 0xF;
      goto LABEL_8;
    }
    if ( (a2 & 0xF) != 1 )
    {
LABEL_8:
      if ( *((_BYTE *)a1 + 386) != 1 )
      {
        *((_BYTE *)a1 + 386) = 1;
        goto LABEL_10;
      }
LABEL_43:
      KeReleaseSpinLock(a1 + 3, v4);
      return 1;
    }
LABEL_45:
    *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 109) + 11) = a2;
    *((_BYTE *)a1 + 109) = (*((_BYTE *)a1 + 109) + 1) & 0xF;
    goto LABEL_8;
  }
  if ( !*((_BYTE *)a1 + 387) || !*((_BYTE *)a1 + 386) )
  {
    ++*((_DWORD *)a1 + 98);
    Ucx_DbgBreak("On recieving UcxEndpointEventControllerResetComplete State machine should be in a Paused State");
    goto LABEL_43;
  }
LABEL_10:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    489LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  if ( a2 != -337444785 )
  {
    if ( a2 == -337641457 )
    {
      v33 = *v8;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v8;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641457;
      v28 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v28, a1, 3957325839LL, v33);
      *((_BYTE *)a1 + 388) = 0;
      KeReleaseSpinLock(a1 + 3, v4);
      v9 = (*((__int64 (__fastcall **)(_QWORD))v8 + 1))(a1[1]);
      goto LABEL_22;
    }
    v9 = 0;
  }
  while ( 1 )
  {
LABEL_23:
    if ( !v9 )
    {
      v18 = *((_BYTE *)a1 + 108);
      if ( *((_BYTE *)a1 + 109) == v18 )
      {
        if ( (v8[4] & 2) == 0 || (v19 = *((_BYTE *)a1 + 176), *((_BYTE *)a1 + 177) == v19) )
        {
          v9 = 0;
        }
        else
        {
          v9 = *((_DWORD *)a1 + v19 + 28);
          *((_BYTE *)a1 + 176) = (v19 + 1) & 0xF;
        }
      }
      else
      {
        v9 = *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 108) + 11);
        *((_BYTE *)a1 + 108) = (v18 + 1) & 0xF;
      }
    }
    v20 = *((_BYTE *)a1 + 389);
    if ( (v20 & 2) == 0 )
      goto LABEL_73;
    if ( v9 == -337379311 )
    {
      *((_BYTE *)a1 + 389) = v20 & 0xFB;
      goto LABEL_31;
    }
    if ( v9 == -337379247 )
    {
      *((_BYTE *)a1 + 389) = v20 & 0xF7;
    }
    else
    {
LABEL_73:
      if ( !v9 )
      {
        *((_BYTE *)a1 + 386) = 0;
        goto LABEL_40;
      }
    }
LABEL_31:
    v21 = *((_QWORD *)v8 + 3);
    for ( i = 0; ; ++i )
    {
      v23 = *(_DWORD *)(v21 + 16LL * i);
      if ( !v23 )
        goto LABEL_36;
      if ( v23 == v9 )
        break;
    }
    v24 = *(__int64 (__fastcall **)(_QWORD))(v21 + 16LL * i + 8);
    v32 = *v8;
    HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v8;
    LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
    v25 = *a1;
    *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v25, a1, v9, v32);
    if ( !v24 )
      break;
    KeReleaseSpinLock(a1 + 3, v4);
    v17 = v24(a1[1]);
LABEL_21:
    v9 = v17;
    if ( v17 == -337641440 )
      goto LABEL_41;
LABEL_22:
    v4 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  }
LABEL_36:
  v26 = (_DWORD *)*((_QWORD *)v8 + 4);
  v10 = 0LL;
  if ( *v26 )
  {
    v11 = 0LL;
    do
    {
      if ( v26[v11] == v9 )
        break;
      v10 = (unsigned int)(v10 + 1);
      v11 = 2 * v10;
    }
    while ( v26[2 * v10] );
  }
  v12 = v26[2 * v10] == 0;
  v13 = &v26[2 * v10];
  if ( v12 )
  {
    Ucx_DbgBreak("Unexpected Event");
    HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = 1470574646;
    LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
    v29 = *a1;
    *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v29, a1, v9, 1470574646);
    v9 = 0;
LABEL_68:
    ++*((_DWORD *)a1 + 98);
    goto LABEL_23;
  }
  v14 = *(int **)(a1[2] + 8LL * (unsigned int)v13[1]);
  v15 = *v14;
  HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v14;
  LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
  v16 = *a1;
  *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v16, a1, v9, v15);
  v9 = 0;
  if ( !v14 )
    goto LABEL_68;
  a1[4] = v14;
  v8 = v14;
  if ( !*((_QWORD *)v14 + 1) )
    goto LABEL_23;
  if ( (v14[4] & 8) == 0 && !*((_BYTE *)a1 + 416) || !v4 )
  {
    KeReleaseSpinLock(a1 + 3, v4);
    v17 = (*((__int64 (__fastcall **)(_QWORD))v14 + 1))(a1[1]);
    goto LABEL_21;
  }
  v30 = *((unsigned __int8 *)a1 + 384);
  *((_BYTE *)a1 + 388) = 1;
  HIDWORD(a1[v30 + 24]) = 1470562304;
  LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641456;
  v31 = *a1;
  *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v31, a1, 3957325840LL, 1470562304);
  Controller_ForwardProgressWorkItemEnqueue((PVOID)a1[23]);
LABEL_40:
  KeReleaseSpinLock(a1 + 3, v4);
LABEL_41:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    656LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  return 1;
}
