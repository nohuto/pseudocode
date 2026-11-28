/*
 * XREFs of HidpAddDevice @ 0x1800423F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfW @ 0x18000ABDC (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     DequeueFdoExt @ 0x1800184C8 (DequeueFdoExt.c)
 *     EnqueueFdoExt @ 0x1800193E4 (EnqueueFdoExt.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001DC9C (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E588 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingCreateFdoFailed @ 0x18001E900 (TraceLoggingCreateFdoFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001F80C (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     HidpSetRegistryValue @ 0x18001FCF4 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1800222DC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingAddDeviceFailed @ 0x180025340 (TraceLoggingAddDeviceFailed.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 *     memset @ 0x180028440 (memset.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x180038460 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1800387A0 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     DerefDriverExt @ 0x18003EC9C (DerefDriverExt.c)
 *     RefDriverExt @ 0x18003ED60 (RefDriverExt.c)
 *     HidpGetIoctlSupportabilities @ 0x1800406B8 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x180040CEC (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x180041B14 (HidpFdoAllocateIfrRecorderLogs.c)
 */

__int64 __fastcall HidpAddDevice(_VPB *DriverObject, _DEVICE_OBJECT *a2)
{
  int v3; // r8d
  _VPB **v4; // r14
  char v5; // si
  void *v6; // rdx
  int v7; // edi
  int v8; // r8d
  void *Pool2; // r13
  bool v10; // al
  void *v11; // rdx
  int v12; // edx
  int v13; // r8d
  ULONG v14; // r15d
  int v15; // edx
  int v16; // r8d
  _QWORD *DeviceExtension; // rbx
  _UNICODE_STRING v18; // xmm0
  _QWORD *v19; // r15
  PIRP Irp; // rax
  bool v21; // al
  _UNKNOWN **v22; // r8
  void *v23; // rdx
  PIO_WORKITEM WorkItem; // rax
  int v25; // r8d
  bool v26; // al
  void *v27; // rdx
  int v28; // edx
  __int64 v29; // r8
  bool v30; // zf
  _UNKNOWN **v31; // r8
  int v32; // edx
  __int64 v33; // r8
  _IRP *v34; // rcx
  struct _IO_WORKITEM *v35; // rcx
  _DEVICE_OBJECT *v36; // rcx
  int v37; // edx
  int v38; // r8d
  PDEVICE_OBJECT SourceDevice; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-18h] BYREF
  char v43; // [rsp+C0h] [rbp+50h]
  unsigned __int32 v44; // [rsp+C8h] [rbp+58h] BYREF

  v43 = 0;
  DestinationString = 0LL;
  SourceDevice = 0LL;
  v4 = RefDriverExt(DriverObject);
  v5 = 1;
  v6 = &WPP_63626c02f0803b1fc3d73b251558f899_Traceguids;
  if ( !v4 )
  {
    v7 = -1073741438;
LABEL_95:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = v5;
      LOBYTE(v3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v6,
        v3,
        g_RecorderLog,
        2,
        2,
        27,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        v7);
    }
    return (unsigned int)v7;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, 44LL, 1130654024LL);
  if ( !Pool2 )
  {
    v7 = -1073741670;
    v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = &WPP_63626c02f0803b1fc3d73b251558f899_Traceguids;
      LOBYTE(v11) = v10;
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v11,
        v8,
        g_RecorderLog,
        2,
        2,
        19,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        (char)DriverObject,
        154);
    }
LABEL_92:
    DerefDriverExt(DriverObject);
    if ( Pool2 )
      ExFreePoolWithTag(Pool2, 0);
    v6 = &WPP_63626c02f0803b1fc3d73b251558f899_Traceguids;
    goto LABEL_95;
  }
  v44 = _InterlockedExchangeAdd(&g_HidId, 1u);
  v7 = RtlStringCbPrintfW((NTSTRSAFE_PWSTR)Pool2, 0x2AuLL, L"\\Device\\_HID%08x", v44);
  if ( v7 < 0 )
  {
    LOBYTE(v12) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v12,
        v13,
        g_RecorderLog,
        2,
        2,
        20,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        (char)DriverObject,
        v7);
    }
    TraceLoggingStrSafeOverflow();
    goto LABEL_92;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2);
  v14 = *((_DWORD *)v4 + 6) + 2328;
  v7 = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v14, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  if ( v7 < 0 )
  {
    LOBYTE(v15) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v15,
        v16,
        g_RecorderLog,
        2,
        2,
        21,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        (char)DriverObject,
        v7);
    }
    TraceLoggingCreateFdoFailed();
    goto LABEL_92;
  }
  ObfReferenceObject(SourceDevice);
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, v14);
  *((_BYTE *)DeviceExtension + 24) = 0;
  v18 = DestinationString;
  DeviceExtension[2] = DeviceExtension + 291;
  *((_UNICODE_STRING *)DeviceExtension + 18) = v18;
  DeviceExtension[1] = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  ++SourceDevice->StackSize;
  *DeviceExtension = a2;
  v19 = DeviceExtension + 4;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  DeviceExtension[4] = SourceDevice;
  DeviceExtension[5] = v4;
  *((_DWORD *)DeviceExtension + 70) = 1;
  *((_DWORD *)DeviceExtension + 154) = 1;
  *((_BYTE *)DeviceExtension + 620) = 1;
  *((_DWORD *)DeviceExtension + 78) = 0;
  HidpFdoAllocateIfrRecorderLogs(DeviceExtension + 4);
  HidpGetRetainWWIrpEnabledFromRegistry((__int64)DeviceExtension, a2);
  HidpGetIoctlSupportabilities(DeviceExtension + 4, a2);
  HidpGetComboHardwareIdV2Enabled(DeviceExtension + 4, a2);
  HidpGetPdoReenumerateSelfInterfaceEnabled(DeviceExtension + 4, a2);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 59), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
  DeviceExtension[58] = Irp;
  if ( !Irp )
  {
    v7 = -1073741670;
    v21 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    v22 = &WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = &WPP_63626c02f0803b1fc3d73b251558f899_Traceguids;
      LOBYTE(v23) = v21;
      LOBYTE(v22) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v23,
        (_DWORD)v22,
        DeviceExtension[88],
        2,
        2,
        22,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        154);
    }
    TraceLoggingIoAllocateIrpFailed();
LABEL_75:
    if ( DeviceExtension )
    {
      if ( v43 )
        DequeueFdoExt((__int64)(DeviceExtension + 4));
      v34 = (_IRP *)DeviceExtension[58];
      if ( v34 )
      {
        IoFreeIrp(v34);
        DeviceExtension[58] = MmBadPointer;
      }
      v35 = (struct _IO_WORKITEM *)DeviceExtension[215];
      if ( v35 )
        IoFreeWorkItem(v35);
      if ( g_RecorderLog != DeviceExtension[88] )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
        DeviceExtension[88] = 0LL;
      }
      if ( g_RecorderLog != DeviceExtension[89] )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
        DeviceExtension[89] = 0LL;
      }
      if ( g_RecorderLog != DeviceExtension[90] )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
        DeviceExtension[90] = 0LL;
      }
      v36 = (_DEVICE_OBJECT *)DeviceExtension[1];
      if ( v36 )
        IoDetachDevice(v36);
      if ( SourceDevice )
      {
        ObfDereferenceObject(SourceDevice);
        IoDeleteDevice(SourceDevice);
      }
    }
    goto LABEL_92;
  }
  DeviceExtension[56] = HidpIdleNotificationCallback;
  DeviceExtension[57] = DeviceExtension;
  *((_DWORD *)DeviceExtension + 98) = 1;
  *((_DWORD *)DeviceExtension + 99) = 1;
  DeviceExtension[50] = MmBadPointer;
  *((_DWORD *)DeviceExtension + 102) = 1;
  DeviceExtension[67] = MmBadPointer;
  *((_OWORD *)DeviceExtension + 126) = 0LL;
  *((_OWORD *)DeviceExtension + 127) = 0LL;
  *((_OWORD *)DeviceExtension + 128) = 0LL;
  DeviceExtension[258] = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)DeviceExtension + 36);
  KeInitializeSpinLock(DeviceExtension + 259);
  DeviceExtension[64] = DeviceExtension + 63;
  DeviceExtension[63] = DeviceExtension + 63;
  KeInitializeSpinLock(DeviceExtension + 65);
  DeviceExtension[54] = DeviceExtension + 53;
  DeviceExtension[53] = DeviceExtension + 53;
  KeInitializeSpinLock(DeviceExtension + 52);
  *((_DWORD *)DeviceExtension + 136) = v44;
  *((_DWORD *)DeviceExtension + 110) = 0;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 21, 0x43646948u, 0, 0, 0x20u);
  *((_DWORD *)DeviceExtension + 164) = 3;
  DeviceExtension[81] = 0LL;
  DeviceExtension[238] = 0LL;
  *((_DWORD *)DeviceExtension + 475) = 0;
  KeInitializeSpinLock(DeviceExtension + 241);
  DeviceExtension[244] = DeviceExtension + 243;
  DeviceExtension[243] = DeviceExtension + 243;
  *((_BYTE *)DeviceExtension + 1936) = 0;
  DeviceExtension[245] = 0LL;
  DeviceExtension[246] = 0LL;
  KeInitializeSpinLock(DeviceExtension + 247);
  *((_BYTE *)DeviceExtension + 1984) = 0;
  DeviceExtension[250] = DeviceExtension + 249;
  DeviceExtension[249] = DeviceExtension + 249;
  EnqueueFdoExt((__int64)(DeviceExtension + 4));
  v43 = 1;
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[215] = WorkItem;
  if ( !WorkItem )
  {
    v7 = -1073741670;
    v26 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = &WPP_63626c02f0803b1fc3d73b251558f899_Traceguids;
      LOBYTE(v27) = v26;
      LOBYTE(v25) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v27,
        v25,
        DeviceExtension[88],
        2,
        2,
        23,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        154);
    }
    TraceLoggingIoAllocateWorkItemFailed();
    goto LABEL_75;
  }
  KeInitializeSpinLock(DeviceExtension + 197);
  *((_DWORD *)DeviceExtension + 404) = 0;
  *((_DWORD *)DeviceExtension + 397) = 2000;
  *((_DWORD *)DeviceExtension + 428) = 2000;
  DeviceExtension[213] = &HIDSMStateTable;
  DeviceExtension[212] = v19;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 233), NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 472) = 0;
  *((_DWORD *)DeviceExtension + 438) = 0;
  *((_BYTE *)DeviceExtension + 1756) = 0;
  DeviceExtension[267] = 864000000000LL;
  DeviceExtension[269] = 864000000000LL;
  KeInitializeSpinLock(DeviceExtension + 271);
  v30 = *((_BYTE *)v4 + 297) == 0;
  v44 = 1;
  if ( !v30 )
    v7 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v19 + 64LL), L"FastResumeDisable", v29, &v44);
  if ( *((_BYTE *)v4 + 296) )
    v7 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v19 + 64LL), (const WCHAR *)L"PolledDevice", v29, &v44);
  if ( v7 < 0 )
  {
    LOBYTE(v28) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    v31 = &WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v31) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v28,
        (_DWORD)v31,
        DeviceExtension[88],
        2,
        2,
        24,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        v7);
    }
  }
  v7 = ((__int64 (__fastcall *)(_VPB *, PDEVICE_OBJECT))v4[32])(DriverObject, SourceDevice);
  if ( v7 < 0 )
  {
    LOBYTE(v32) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v33) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v32,
        v33,
        DeviceExtension[88],
        2,
        2,
        25,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        v7);
    }
    TraceLoggingAddDeviceFailed();
    goto LABEL_75;
  }
  v7 = PoDirectedDripsSetDeviceFlags(a2, 14LL, v33);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v37) = v5;
      LOBYTE(v38) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v37,
        v38,
        DeviceExtension[88],
        2,
        9,
        26,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *v19,
        v7);
    }
    return 0;
  }
  return (unsigned int)v7;
}
