/*
 * XREFs of RIMSetDeviceIdleTimeout
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     ?DeliverIdleTimeoutRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMSetDeviceIdleTimeout(struct RIMDEV *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  int Status; // edi
  _FILE_OBJECT *v9; // r12
  _DEVICE_OBJECT *v10; // r14
  _DWORD *v11; // rax
  void *v12; // r15
  PIRP v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _IRP *v16; // rdi
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-19h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-9h] BYREF
  PVOID v30; // [rsp+D0h] [rbp+67h] BYREF
  int v31; // [rsp+D8h] [rbp+6Fh]
  PVOID Object; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+E8h] [rbp+7Fh] BYREF

  v31 = a2;
  v30 = 0LL;
  Object = 0LL;
  Handle = 0LL;
  if ( !a1 )
  {
    v31 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2651);
  }
  InputTraceLogging::RIM::DeliverIdleTimeoutRequest(a1, a2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x53u,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
      a1,
      30000);
  }
  Status = RIMGetDeviceObjectPointer((UNICODE_STRING *)a1 + 12, v3, v4, &Handle, &v30, (PDEVICE_OBJECT *)&Object);
  if ( Status >= 0 )
  {
    v9 = (_FILE_OBJECT *)v30;
    IoStatusBlock = 0LL;
    memset(&Event, 0, sizeof(Event));
    if ( !v30 )
    {
      v31 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2668);
    }
    v10 = (_DEVICE_OBJECT *)Object;
    if ( !Object )
    {
      v31 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2669);
    }
    ObfReferenceObject(v10);
    v11 = Win32AllocPoolZInitImpl(64LL, 4uLL, 1886417746LL);
    v12 = v11;
    if ( v11 )
    {
      *v11 = 30000;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v13 = IoBuildDeviceIoControlRequest(0xB01B0u, v10, v12, 4u, 0LL, 0, 0, &Event, &IoStatusBlock);
      v16 = v13;
      if ( v13 )
      {
        v13->Tail.Overlay.CurrentStackLocation[-1].FileObject = v9;
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        Status = IofCallDriver(v10, v16);
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = IoStatusBlock.Status;
        }
        v21 = KeQueryPerformanceCounter(0LL);
        RimTelemetry::LogBlockingIoControlRequest(
          "SetIdleTimeout",
          a1,
          (unsigned __int64)(1000 * (v21.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
          Status,
          0);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v17 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v17,
            v18,
            *(void **)(v19 + 20504),
            3u,
            1u,
            0x54u,
            (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
        }
        Status = -1073741668;
      }
      GreDeleteFastMutex((char *)v12);
      if ( Status < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v24 = 0;
        }
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 20504),
            3u,
            1u,
            0x55u,
            (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
        }
      }
    }
    ObfDereferenceObject(v9);
    ObfDereferenceObject(v10);
    ZwClose(Handle);
  }
  return (unsigned int)Status;
}
