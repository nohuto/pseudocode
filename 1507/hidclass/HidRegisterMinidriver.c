/*
 * XREFs of HidRegisterMinidriver @ 0x1C0021DF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     McGenEventRegister @ 0x1C00074C4 (McGenEventRegister.c)
 *     memset @ 0x1C0007C80 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000CE04 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000CED4 (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C000CFF8 (WPP_RECORDER_SF_DDd.c)
 *     EnqueueDriverExt @ 0x1C00220B4 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C0022128 (HidpGetFastResumeDisableState.c)
 *     AllocateGlobalRecorderLog @ 0x1C0022250 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C00222F4 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C0022388 (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx @ 0x1C0022558 (TraceLoggingRegisterEx.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  PETWENABLECALLBACK v5; // rdx
  LPCGUID v6; // rcx
  PVOID v7; // r8
  PREGHANDLE v8; // r9
  TLG_PENABLECALLBACK v9; // rdx
  TraceLoggingHProvider v10; // rcx
  PVOID v11; // r8
  NTSTATUS v12; // eax
  int v13; // edx
  NTSTATUS v14; // esi
  char *v15; // r14
  SIZE_T v16; // rsi
  PVOID PoolWithTag; // rax
  int v18; // edx
  PVOID v19; // rbx
  PDRIVER_OBJECT DriverObject; // rbx
  _OWORD *v21; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v23; // edx
  const struct _TlgProvider_t *v25; // rcx
  ULONGLONG v26; // rdx
  const struct _TlgProvider_t *v27; // rcx
  int v28; // [rsp+20h] [rbp-20h]
  int v29; // [rsp+28h] [rbp-18h]
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  if ( !_InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument1, 1) )
  {
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HidClassTraceGuid;
    WPP_MAIN_CB.NextDevice = 0LL;
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
    WPP_MAIN_CB.DeviceExtension = 0LL;
    WPP_MAIN_CB.DeviceType = 0;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WppInitKm(MinidriverRegistration->DriverObject, MinidriverRegistration->RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister(v6, v5, v7, v8);
    TraceLoggingRegisterEx(v10, v9, v11);
  }
  if ( MinidriverRegistration->Revision > 1 )
  {
    v14 = -1073741735;
    WPP_RECORDER_SF_DDd((__int64)MinidriverRegistration, v1, v2, v3, v28, v29);
    TraceLoggingRevisionMismatch(v25, MinidriverRegistration->Revision);
  }
  else
  {
    v12 = IoAllocateDriverObjectExtension(
            MinidriverRegistration->DriverObject,
            "HIDCLASS",
            0x130u,
            &DriverObjectExtension);
    v14 = v12;
    if ( v12 < 0 )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.Dpc.DeferredContext,
        v13,
        1,
        11,
        (__int64)&WPP_7ddb024fa26ce29e2c9183b3212673e3_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v12);
      TraceLoggingIoAllocateDriverObjectExtensionFailed(v27, v26);
    }
    else
    {
      memset(DriverObjectExtension, 0, 0x130uLL);
      *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
      *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
      v15 = (char *)DriverObjectExtension;
      v16 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
      *((_WORD *)DriverObjectExtension + 5) = v16;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v16, 0x43646948u);
      v19 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, (unsigned int)v16);
      *((_QWORD *)v15 + 2) = v19;
      if ( v19 )
      {
        RtlCopyUnicodeString((PUNICODE_STRING)(v15 + 8), MinidriverRegistration->RegistryPath);
        HidpGetFastResumeDisableState(DriverObjectExtension);
        DriverObject = MinidriverRegistration->DriverObject;
        v21 = (char *)DriverObjectExtension + 32;
        *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
        v21[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
        v21[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
        v21[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
        v21[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
        v21[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
        v21[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
        v21 += 8;
        *(v21 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
        *v21 = *(_OWORD *)&DriverObject->MajorFunction[16];
        v21[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
        v21[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
        v21[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
        v21[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
        v21[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
        DriverExtension = DriverObject->DriverExtension;
        *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
        DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[4] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        *((_QWORD *)DriverObjectExtension + 32) = DriverExtension->AddDevice;
        DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))HidpAddDevice;
        *((_QWORD *)DriverObjectExtension + 33) = DriverObject->DriverUnload;
        DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))HidpDriverUnload;
        *((_DWORD *)DriverObjectExtension + 68) = 0;
        v14 = EnqueueDriverExt(DriverObjectExtension);
        LOBYTE(v23) = 4;
        WPP_RECORDER_SF_qd(
          WPP_MAIN_CB.Dpc.DeferredContext,
          v23,
          1,
          13,
          (__int64)&WPP_7ddb024fa26ce29e2c9183b3212673e3_Traceguids,
          (char)DriverObject,
          v14);
      }
      else
      {
        v14 = -1073741670;
        LOBYTE(v18) = 3;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Dpc.DeferredContext,
          v18,
          1,
          12,
          (__int64)&WPP_7ddb024fa26ce29e2c9183b3212673e3_Traceguids,
          154);
      }
    }
  }
  return v14;
}
