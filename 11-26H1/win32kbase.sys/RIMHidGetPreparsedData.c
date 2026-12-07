/*
 * XREFs of RIMHidGetPreparsedData
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

PVOID __fastcall RIMHidGetPreparsedData(__int64 a1, HANDLE *a2, PVOID *a3, PDEVICE_OBJECT *a4, _DWORD *OutputBuffer)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // bl
  char v13; // r12
  PIRP v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  _IRP *v17; // r13
  LARGE_INTEGER PerformanceCounter; // rbx
  NTSTATUS Status; // r12d
  LARGE_INTEGER v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  PVOID v25; // r13
  char v26; // bl
  char v27; // r12
  PIRP v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  _IRP *v31; // r12
  LARGE_INTEGER v32; // rbx
  NTSTATUS v33; // r12d
  LARGE_INTEGER v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v38; // rax
  __int64 v39; // rax
  char v40; // bl
  char v41; // si
  __int64 UserSessionState; // rax
  char v43; // bl
  char v44; // si
  void *v45; // r9
  void *v46; // r9
  char v47; // bl
  char v48; // si
  __int64 v49; // rax
  char v50; // bl
  char v51; // si
  char v52; // bl
  char v53; // si
  __int64 v54; // rax
  char v55; // bl
  char v56; // si
  __int64 v57; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h]
  PIO_STATUS_BLOCK IoStatusBlocka; // [rsp+40h] [rbp-40h]
  _IO_STATUS_BLOCK v60; // [rsp+58h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF

  v60 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v9 = RIMGetDeviceObjectPointer((UNICODE_STRING *)(a1 + 192), (__int64)a2, (__int64)a3, a2, a3, a4);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v40 = 0;
    }
    v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0x1Fu,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v9);
    }
  }
  else
  {
    if ( !*a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 723);
    }
    if ( !*a4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 724);
    }
    ObfReferenceObject(*a4);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v39 + 20504),
        4u,
        1u,
        0x20u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        a1);
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v14 = IoBuildDeviceIoControlRequest(0xB01A8u, *a4, 0LL, 0, OutputBuffer, 0xCu, 0, &Event, &v60);
    v17 = v14;
    if ( v14 )
    {
      v14->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)*a3;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      Status = IofCallDriver(*a4, v17);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = v60.Status;
      }
      v20 = KeQueryPerformanceCounter(0LL);
      RimTelemetry::LogBlockingIoControlRequest(
        "GetPreparsedData",
        (struct RIMDEV *const)a1,
        (unsigned __int64)(1000 * (v20.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
        Status,
        0);
      if ( Status )
      {
        v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
          LODWORD(IoStatusBlock) = Status;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v47,
            v48,
            *(void **)(v49 + 20504),
            3u,
            1u,
            0x22u,
            (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
            IoStatusBlock);
        }
      }
      else
      {
        v25 = Win32AllocPoolZInitImpl(64LL, (unsigned int)*OutputBuffer, 1886417746LL);
        if ( v25 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v26 = 0;
          }
          v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v23, v24);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(v38 + 20504),
              4u,
              1u,
              0x24u,
              (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
              a1);
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v28 = IoBuildDeviceIoControlRequest(0xB0193u, *a4, 0LL, 0, v25, *OutputBuffer, 0, &Event, &v60);
          v31 = v28;
          if ( v28 )
          {
            v28->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)*a3;
            v32 = KeQueryPerformanceCounter(0LL);
            v33 = IofCallDriver(*a4, v31);
            if ( v33 == STATUS_PENDING )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              v33 = v60.Status;
            }
            v34 = KeQueryPerformanceCounter(0LL);
            RimTelemetry::LogBlockingIoControlRequest(
              "GetCollectionDescriptor",
              (struct RIMDEV *const)a1,
              (unsigned __int64)(1000 * (v34.QuadPart - v32.QuadPart)) / gliQpcFreq.QuadPart,
              v33,
              0);
            if ( !v33 )
            {
              return v25;
            }
            v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v35, v36);
              LODWORD(IoStatusBlocka) = v33;
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v55,
                v56,
                *(void **)(v57 + 20504),
                3u,
                1u,
                0x26u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
                IoStatusBlocka);
            }
          }
          else
          {
            v52 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v52,
                v53,
                *(void **)(v54 + 20504),
                3u,
                1u,
                0x25u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
            }
          }
          GreDeleteFastMutex((char *)v25);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v50 = 0;
          }
          v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v46 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v23, v24) + 20504);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              v46,
              3u,
              1u,
              0x23u,
              (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
          }
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v43 = 0;
      }
      v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v45 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          v45,
          3u,
          1u,
          0x21u,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
      }
    }
    ObfDereferenceObject(*a3);
    *a3 = 0LL;
    ZwClose(*a2);
    *a2 = 0LL;
    if ( !*a4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 825);
    }
    ObfDereferenceObject(*a4);
    *a4 = 0LL;
  }
  return 0LL;
}
