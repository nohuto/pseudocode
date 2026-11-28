/*
 * XREFs of HidpFdoPnp @ 0x18003E66C
 * Callers:
 *     HidpIrpMajorPnp @ 0x18003D958 (HidpIrpMajorPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x180001CF0 (HidpCallDriver.c)
 *     HidpWaitForSignal @ 0x180010ECC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 *     DestroyPingPongs @ 0x180013CB8 (DestroyPingPongs.c)
 *     CancelAllPingPongIrps @ 0x180013D90 (CancelAllPingPongIrps.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180016F08 (HidpFdoDrainDevicePresenceNotifications.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcc @ 0x18001839C (WPP_RECORDER_AND_TRACE_SF_qqcc.c)
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x18001ADD8 (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x18001BF08 (HidpFdoDrainDeviceResetNotifications.c)
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqccd @ 0x180021474 (WPP_RECORDER_AND_TRACE_SF_qqccd.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 *     HidpCallDriverSynchronous @ 0x18003D1F0 (HidpCallDriverSynchronous.c)
 *     HidpFdoStartDevice @ 0x180042EF8 (HidpFdoStartDevice.c)
 */

__int64 __fastcall HidpFdoPnp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v3; // rsi
  _UNKNOWN **v6; // r9
  char v7; // r14
  unsigned int MinorFunction; // ebp
  __int64 v9; // r8
  char v10; // dl
  __int64 v11; // rdx
  __int64 v12; // r8
  _IO_STACK_LOCATION *v13; // rax
  unsigned int v14; // eax
  int DeviceRelations; // eax
  unsigned int v16; // ebx
  _IO_STACK_LOCATION *v17; // rax
  unsigned int started; // eax
  int v20; // [rsp+20h] [rbp-68h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = a1 + 32;
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = 1;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v9 = CurrentStackLocation->MinorFunction;
  if ( !CurrentStackLocation->MinorFunction
    || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9)
    || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9)
    || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9)
    || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9)
    || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9)
    || (v9 = (unsigned int)(v9 - 1), !(_DWORD)v9)
    || (_DWORD)v9 == 17 )
  {
    v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqcc(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v10,
        v9,
        *(_QWORD *)(a1 + 704),
        4u,
        4u,
        0x47u,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)(a1 + 32),
        a2,
        27,
        CurrentStackLocation->MinorFunction);
  }
  switch ( MinorFunction )
  {
    case 0u:
      started = HidpFdoStartDevice(a1, a2, v9, v6);
      goto LABEL_37;
    case 1u:
      goto LABEL_28;
    case 2u:
      v14 = HidpFdoRemoveDevice(v3, (ULONG_PTR)a2);
      goto LABEL_35;
    case 3u:
      goto LABEL_28;
    case 4u:
      KeClearEvent((PRKEVENT)(v3 + 1832));
      HIDSM_AddHidsmEvent(v3);
      HidpWaitForSignal((PVOID)(v3 + 1832), "Stop Device", (_QWORD *)v3);
      CancelAllPingPongIrps(v3);
      v17 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v17[-1].MajorFunction = *(_OWORD *)&v17->MajorFunction;
      *(_OWORD *)&v17[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v17->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v17[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v17->Parameters.SetQuota + 6);
      v17[-1].FileObject = v17->FileObject;
      v17[-1].Control = 0;
      started = HidpCallDriverSynchronous(*(_QWORD *)v3, a2);
LABEL_37:
      v16 = started;
      goto LABEL_38;
    case 5u:
    case 6u:
      a2->IoStatus.Status = 0;
      goto LABEL_28;
  }
  if ( MinorFunction != 7 )
  {
    if ( MinorFunction == 23 )
    {
      KeClearEvent((PRKEVENT)(v3 + 1832));
      HIDSM_AddHidsmEvent(v3);
      HidpWaitForSignal((PVOID)(v3 + 1832), "Surprise Remove", (_QWORD *)v3);
      DestroyPingPongs(v3);
      HidpFdoDrainDeviceResetNotifications((__int64 *)v3);
      HidpFdoDrainDevicePresenceNotifications((__int64 *)v3);
      if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
        HidpUnregisterSleepstudyBlockerReasons((KSPIN_LOCK *)v3, v11, v12);
    }
    goto LABEL_28;
  }
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    DeviceRelations = HidpFdoQueryDeviceRelations(a1, (__int64)a2, v9);
    v16 = DeviceRelations;
    if ( DeviceRelations >= 0 )
    {
      a2->IoStatus.Status = DeviceRelations;
      goto LABEL_28;
    }
LABEL_38:
    a2->IoStatus.Status = v16;
    IofCompleteRequest(a2, 0);
    goto LABEL_39;
  }
LABEL_28:
  v13 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
  *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v13[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v13->Parameters.SetQuota + 6);
  v13[-1].FileObject = v13->FileObject;
  v13[-1].Control = 0;
  v14 = HidpCallDriver(*(_QWORD *)v3, (ULONG_PTR)a2);
LABEL_35:
  v16 = v14;
LABEL_39:
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741637 && (MinorFunction <= 6 || MinorFunction == 23) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v7 = 0;
    }
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqccd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(v3 + 672),
        v20,
        4u,
        0x48u,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids);
  }
  return v16;
}
