/*
 * XREFs of RIMSendLatencyMgtDeviceRequest
 * Callers:
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     ?DeliverLatencyRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@_N@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qDDd
 */

__int64 __fastcall RIMSendLatencyMgtDeviceRequest(UNICODE_STRING *a1, int a2)
{
  __int64 v4; // r13
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  int Status; // edi
  __int64 v13; // r8
  _HIDP_PREPARSED_DATA *v14; // r14
  ULONG v15; // ebx
  NTSTATUS SpecificButtonCaps; // eax
  _FILE_OBJECT *v17; // r13
  CHAR *v18; // rax
  CHAR *v19; // rsi
  PIRP v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  _IRP *v23; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v25; // rax
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  PHIDP_BUTTON_CAPS ButtonCaps; // [rsp+28h] [rbp-E0h]
  PUSHORT ButtonCapsLength; // [rsp+30h] [rbp-D8h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+38h] [rbp-D0h]
  __int64 ReportLength; // [rsp+40h] [rbp-C8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-C0h]
  USHORT UsageList[4]; // [rsp+68h] [rbp-A0h] BYREF
  ULONG UsageLength[2]; // [rsp+70h] [rbp-98h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  _KEVENT Event; // [rsp+88h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK v43; // [rsp+A0h] [rbp-68h] BYREF
  _HIDP_BUTTON_CAPS v44; // [rsp+B8h] [rbp-50h] BYREF

  *(_QWORD *)UsageLength = 0LL;
  DeviceObject = 0LL;
  Handle = 0LL;
  memset(&Event, 0, sizeof(Event));
  v43 = 0LL;
  memset(&v44, 0, sizeof(v44));
  v4 = *(_QWORD *)&a1[29].Length;
  UsageList[0] = 1;
  InputTraceLogging::RIM::DeliverLatencyRequest((const struct RIMDEV *)a1, a2 != 0, v5);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
    HIDWORD(IoStatusBlock) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qDDd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20504),
      (__int64)ButtonCaps,
      (__int64)ButtonCapsLength,
      (__int64)PreparsedData,
      ReportLength);
  }
  Status = RIMGetDeviceObjectPointer(a1 + 12, v6, v7, &Handle, (PVOID *)UsageLength, &DeviceObject);
  if ( Status >= 0 )
  {
    v14 = *(_HIDP_PREPARSED_DATA **)(v4 + 16);
    v15 = *(unsigned __int16 *)(v4 + 48);
    SpecificButtonCaps = HidP_GetSpecificButtonCaps(HidP_Feature, 0xDu, 0, 0x60u, &v44, UsageList, v14);
    v17 = *(_FILE_OBJECT **)UsageLength;
    Status = SpecificButtonCaps;
    if ( SpecificButtonCaps >= 0 )
    {
      v18 = (CHAR *)Win32AllocPoolZInitImpl(64LL, v15, 1768321874LL);
      v19 = v18;
      if ( v18 )
      {
        *v18 = v44.ReportID;
        if ( !a2
          || (UsageList[2] = 96,
              UsageLength[0] = 1,
              Status = HidP_SetUsages(HidP_Feature, 0xDu, 0, &UsageList[2], UsageLength, v14, v18, v15),
              Status >= 0) )
        {
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v20 = IoBuildDeviceIoControlRequest(0xB0191u, DeviceObject, v19, v15, 0LL, 0, 0, &Event, &v43);
          v23 = v20;
          if ( v20 )
          {
            v20->Tail.Overlay.CurrentStackLocation[-1].FileObject = v17;
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            Status = IofCallDriver(DeviceObject, v23);
            if ( Status == 259 )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              Status = v43.Status;
            }
            v25 = KeQueryPerformanceCounter(0LL);
            RimTelemetry::LogBlockingIoControlRequest(
              "SendLatencyMgtReq",
              (struct RIMDEV *const)a1,
              (unsigned __int64)(1000 * (v25.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
              Status,
              0);
          }
          else
          {
            v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v30,
                v31,
                *(void **)(v32 + 20504),
                3u,
                1u,
                0x46u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
            }
            Status = -1073741668;
          }
        }
        GreDeleteFastMutex(v19);
      }
      else
      {
        Status = -1073741670;
      }
    }
    ObfDereferenceObject(v17);
    ZwClose(Handle);
  }
  v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v13);
    LODWORD(IoStatusBlock) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v28 + 20504),
      2u,
      1u,
      0x47u,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      IoStatusBlock);
  }
  return (unsigned int)Status;
}
