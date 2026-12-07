/*
 * XREFs of RIMConfigureDeviceFeedback
 * Callers:
 *     ?SuppressFeedback@CPTPProcessor@@AEAAXPEAUDEVICEINFO@@W4FeedbackSuppressionReason@@@Z
 *     ?TryRestoreFeedback@CPTPProcessor@@AEAAXPEAUDEVICEINFO@@W4FeedbackSuppressionReason@@@Z
 *     CBaseInput::ForEachDevice__lambda_5404bd8fcfe72b275bddf208218ba6da___
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 *     RIMGetDeviceFeedbackGlobalIntensityCaps
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMConfigureDeviceFeedback(UNICODE_STRING *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r12d
  _HIDP_PREPARSED_DATA *PreparsedData; // r15
  SIZE_T ReportLength; // r14
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  CHAR *Report; // rax
  CHAR *v13; // rsi
  USHORT v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  PIRP v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  PVOID v20; // r14
  _IRP *v21; // rbx
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  char v26; // di
  char v27; // si
  int v28; // ebx
  __int64 v29; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-69h]
  HANDLE Handle; // [rsp+50h] [rbp-59h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK v34; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v35[16]; // [rsp+80h] [rbp-29h] BYREF
  int Status; // [rsp+110h] [rbp+67h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+120h] [rbp+77h] BYREF
  PVOID Object; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)&a1[29].Length;
  v3 = a2;
  Status = 0;
  PreparsedData = *(_HIDP_PREPARSED_DATA **)(v2 + 16);
  ReportLength = *(unsigned __int16 *)(v2 + 48);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x4Au,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      a1,
      v3);
  }
  memset(v35, 0, 0x48uLL);
  if ( (unsigned int)RIMGetDeviceFeedbackGlobalIntensityCaps(PreparsedData, (__int64)v35) )
  {
    Report = (CHAR *)Win32AllocPoolZInitImpl(256LL, ReportLength, 1768321874LL);
    v13 = Report;
    if ( Report )
    {
      v14 = HIWORD(v35[0]);
      *Report = BYTE2(v35[0]);
      Status = HidP_SetUsageValue(
                 HidP_Feature,
                 0xEu,
                 v14,
                 0x23u,
                 LODWORD(v35[5]) + v3 * (HIDWORD(v35[5]) - LODWORD(v35[5])) / 100,
                 PreparsedData,
                 Report,
                 ReportLength);
      if ( Status >= 0 )
      {
        Object = 0LL;
        DeviceObject = 0LL;
        Handle = 0LL;
        Status = RIMGetDeviceObjectPointer(a1 + 12, v15, v16, &Handle, &Object, &DeviceObject);
        if ( Status >= 0 )
        {
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v34 = 0LL;
          v17 = IoBuildDeviceIoControlRequest(0xB0191u, DeviceObject, v13, ReportLength, 0LL, 0, 0, &Event, &v34);
          v20 = Object;
          v21 = v17;
          if ( v17 )
          {
            v17->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)Object;
            RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
              (RimTelemetryScopedIoctlObserver *)v35,
              "ConfigDeviceFeedback",
              (struct RIMDEV *const)a1,
              &Status,
              0);
            Status = IofCallDriver(DeviceObject, v21);
            if ( Status == 259 )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              Status = v34.Status;
            }
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            RimTelemetry::LogBlockingIoControlRequest(
              (const char *)v35[2],
              (struct RIMDEV *const)v35[1],
              (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v35[0])) / gliQpcFreq.QuadPart,
              *(_DWORD *)v35[4],
              v35[3]);
          }
          else
          {
            v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v22,
                v23,
                *(void **)(v24 + 20504),
                3u,
                1u,
                0x4Bu,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
            }
            Status = -1073741668;
          }
          ObfDereferenceObject(v20);
          ZwClose(Handle);
        }
      }
      GreDeleteFastMutex(v13);
    }
    else
    {
      Status = -1073741670;
    }
  }
  v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = Status;
    v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
    LODWORD(IoStatusBlock) = v28;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v29 + 20504),
      2u,
      1u,
      0x4Cu,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      IoStatusBlock);
  }
  return (unsigned int)Status;
}
