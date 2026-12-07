/*
 * XREFs of ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 * Callers:
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RimInputTypeToDeviceInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CBaseInput::OnRemoteOpenNotification(CBaseInput *this)
{
  unsigned int v2; // r15d
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbp
  int v11; // esi
  __int64 CurrentProcess; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  char v20; // bl
  char v21; // si
  char v22; // bl
  char v23; // bp
  void *v24; // r9
  __int64 v25; // rax
  char v26; // bl
  char v27; // bp
  void *v28; // r9
  __int64 v29; // [rsp+20h] [rbp-68h]
  __int64 v30; // [rsp+28h] [rbp-60h]
  __int64 v31; // [rsp+30h] [rbp-58h]
  USHORT v32; // [rsp+30h] [rbp-58h]
  __int64 v33; // [rsp+38h] [rbp-50h]
  int v34; // [rsp+40h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-38h] BYREF
  void *v36; // [rsp+90h] [rbp+8h] BYREF
  void **v37; // [rsp+98h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v37, "OnRemoteOpenNotification", 0LL);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v2 = RimInputTypeToDeviceInputType(*((_DWORD *)this + 36));
  UserSessionState = W32GetUserSessionState(v4, v3, v5);
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      LODWORD(v36) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1314);
      v11 = -1073741816;
LABEL_15:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9) + 70512);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          v24,
          4u,
          2u,
          0xCu,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
          v2);
      }
      goto LABEL_8;
    }
    v10 = *(_QWORD *)(UserSessionState + 70032);
  }
  else
  {
    v10 = *(_QWORD *)(UserSessionState + 70016);
  }
  v11 = -1073741816;
  if ( v10 == -1 )
  {
    goto LABEL_15;
  }
  if ( v10 )
  {
    v36 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v15 = PsGetCurrentProcess(v14, v13);
    LOBYTE(v33) = 0;
    LODWORD(v31) = 2;
    LODWORD(v30) = 512;
    LODWORD(v29) = 0;
    v11 = ObDuplicateObject(v15, v10, CurrentProcess, (__int64)&v36, v29, v30, v31, v33);
    if ( v11 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v16 = WPP_GLOBAL_Control->Flags[0], (v16 & 2) == 0)
        || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = v11;
        v28 = *(void **)(W32GetUserSessionState(v16, WPP_GLOBAL_Control, v17) + 70512);
        v32 = 14;
LABEL_41:
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          v28,
          2u,
          2u,
          v32,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
          v34);
      }
    }
    else
    {
      v11 = RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle(
              *((char **)this + 1),
              (unsigned int *)&DestinationString.Length,
              v2,
              v36,
              0,
              0LL);
      if ( v11 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v26 = 0;
        }
        v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v34 = v11;
          v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7, v18) + 70512);
          v32 = 15;
          goto LABEL_41;
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v25 + 70512),
        2u,
        2u,
        0xDu,
        &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
    }
    v11 = 0;
  }
LABEL_8:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v37, (__int64)v7);
  return (unsigned int)v11;
}
