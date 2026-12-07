/*
 * XREFs of rimObsStartStopDeviceRead
 * Callers:
 *     RawInputManagerObjectDelete
 *     rimObsAddInputObserver
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMFreeHidTLCInfo
 *     RIMHidTLCActive
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall rimObsStartStopDeviceRead(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r12
  char v4; // si
  char v5; // r14
  __int64 v6; // rax
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // di
  __int64 UserSessionState; // rax
  __int64 v11; // r8
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ebx
  _WORD *v16; // rsi
  char v17; // si
  char v18; // r13
  __int64 v19; // rax
  char v20; // si
  char v21; // bp
  __int64 v22; // rax
  int v23; // eax
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // r12
  char v26; // r13
  void *v27; // r9
  char v28; // r12
  char v29; // r13
  void *v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // r14
  char v35; // r15
  __int64 v36; // rax
  __int64 v37; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+48h] [rbp-50h]
  unsigned __int64 *v39[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int16 v40; // [rsp+B0h] [rbp+18h]
  int v41; // [rsp+B8h] [rbp+20h]
  int v42; // [rsp+B8h] [rbp+20h]

  v3 = a2;
  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    v8 = *(_WORD *)(a1 + 112);
    v9 = *(_WORD *)(a1 + 116);
    v40 = v8;
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
      (RIMLOCKExclusiveIfNeeded *)v39,
      (struct RIMLOCK *)(UserSessionState + 96));
    v12 = RIMSearchHidTLCInfo(v8, v9, v11);
    v15 = 0;
    v16 = v12;
    if ( v3 )
    {
      if ( v12 )
      {
        goto LABEL_31;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 70512),
          4u,
          1u,
          0x37u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v40,
          v9);
      }
      v16 = RIMAllocateAndLinkHidTLCInfo(v40, v9, v14);
    }
    if ( !v16 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v20 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 70512),
          2u,
          1u,
          0x38u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      if ( !v3 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1023);
      }
      v15 = -1073741670;
LABEL_58:
      RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(v39);
      return v15;
    }
LABEL_31:
    v23 = *((_DWORD *)v16 + 7);
    if ( v3 )
    {
      v41 = v23 + 1;
      *((_DWORD *)v16 + 7) = v23 + 1;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14) + 70512);
        LODWORD(v37) = v41;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          v27,
          4u,
          1u,
          0x39u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v37);
      }
    }
    else
    {
      if ( !v23 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1035);
      }
      v42 = *((_DWORD *)v16 + 7) - 1;
      *((_DWORD *)v16 + 7) = v42;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14) + 70512);
        LODWORD(v37) = v42;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          v30,
          4u,
          1u,
          0x3Au,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v37);
      }
    }
    v31 = W32GetUserSessionState(v24, v13, v14);
    CHidInput::HandleDirectStartStopDeviceReadRequest(*(CHidInput **)(v31 + 17880));
    if ( !*((_DWORD *)v16 + 5) && !(unsigned int)RIMHidTLCActive(v16) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v34 = 0;
      }
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33);
        LODWORD(v38) = v9;
        LODWORD(v37) = v40;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 70512),
          4u,
          1u,
          0x3Bu,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v37,
          v38);
      }
      RIMFreeHidTLCInfo((PVOID **)v16, v32, v33);
    }
    goto LABEL_58;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(v6 + 70512),
      4u,
      1u,
      0x36u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  return 0LL;
}
