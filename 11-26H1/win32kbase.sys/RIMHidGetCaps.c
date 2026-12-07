/*
 * XREFs of RIMHidGetCaps
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMHidGetCaps(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3, __int64 a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // bl
  _DWORD *v12; // r14
  PIRP v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _IRP *v16; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  ULONG_PTR v18; // rax
  NTSTATUS Status; // ebx
  __int64 v20; // r8
  GUID *v22; // rax
  char v23; // si
  __int64 v24; // rax
  char v25; // si
  __int64 v26; // rax
  char v27; // si
  char v28; // bp
  __int64 UserSessionState; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-40h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  v8 = Win32AllocPoolZInitImpl(64LL, 0x28uLL, 1886417746LL);
  v11 = 0;
  v12 = v8;
  if ( v8 )
  {
    *v8 = 65576;
    if ( !*(_QWORD *)(a1 + 416) )
    {
      v22 = (GUID *)Win32AllocPoolZInitImpl(64LL, 0x10uLL, 1886417746LL);
      *(_QWORD *)(a1 + 416) = v22;
      if ( !v22 )
      {
        goto LABEL_14;
      }
      *v22 = GUID_HID_INTERFACE_HIDPARSE;
    }
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v13 = IoBuildSynchronousFsdRequest(0x1Bu, a2, 0LL, 0, 0LL, &Event, &IoStatusBlock);
    v16 = v13;
    if ( v13 )
    {
      v13->RequestorMode = 0;
      CurrentStackLocation = v13->Tail.Overlay.CurrentStackLocation;
      v13->IoStatus.Status = STATUS_NOT_SUPPORTED;
      if ( CurrentStackLocation == (_IO_STACK_LOCATION *)72 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 899);
      }
      CurrentStackLocation[-1].MinorFunction = 8;
      v18 = *(_QWORD *)(a1 + 416);
      CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
      CurrentStackLocation[-1].Parameters.WMI.ProviderId = v18;
      CurrentStackLocation[-1].Parameters.Create.Options = 65576;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v12;
      Status = IofCallDriver(a2, v16);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v27 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v20);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(UserSessionState + 20504),
            3u,
            1u,
            0x29u,
            (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
            a2);
        }
      }
      else
      {
        if ( !*((_QWORD *)v12 + 4) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 924);
        }
        Status = (*((__int64 (__fastcall **)(__int64, __int64))v12 + 4))(a3, a4);
      }
      goto LABEL_12;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      v11 = 1;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v25,
        *(void **)(v26 + 20504),
        3u,
        1u,
        0x28u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
    }
LABEL_14:
    Status = STATUS_INSUFFICIENT_RESOURCES;
LABEL_12:
    GreDeleteFastMutex((char *)v12);
    return (unsigned int)Status;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
  {
    v11 = WPP_GLOBAL_Control->Level >= 3u;
  }
  v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v23,
      *(void **)(v24 + 20504),
      3u,
      1u,
      0x27u,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
  }
  return 3221225626LL;
}
