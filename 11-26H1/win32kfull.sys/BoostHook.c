/*
 * XREFs of ?BoostHook@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDd
 *     WPP_RECORDER_AND_TRACE_SF_dDDd
 */

char __fastcall BoostHook(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  char v6; // r15
  unsigned int v7; // ebp
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  char v12; // di
  char v13; // si
  __int64 v14; // rax
  char v16; // bp
  __int64 v17; // rdx
  __int64 UserSessionState; // rax
  char v19; // r12
  char v20; // r13
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  __int64 v25; // [rsp+38h] [rbp-70h]
  char v26; // [rsp+B8h] [rbp+10h]
  char v27; // [rsp+C8h] [rbp+20h]

  v3 = *(_QWORD *)(a2 + 16);
  v5 = *(int *)(a2 + 48);
  if ( (dword_140366DE4[v5] & 0x20) == 0 )
  {
    return 0;
  }
  v6 = 1;
  if ( (_DWORD)v5 == 13 )
  {
    v7 = 0;
  }
  else
  {
    v7 = -1;
    if ( (_DWORD)v5 == 14 )
    {
      v7 = 1;
    }
  }
  if ( (a3 & 1) == 0 && !(unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(a1, v7) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v3);
      UserSessionState = W32GetUserSessionState(*(_QWORD *)(v3 + 456), v17);
      WPP_RECORDER_AND_TRACE_SF_DDd(
        WPP_GLOBAL_Control->Logger,
        v6,
        v16,
        *(void **)(UserSessionState + 70528),
        v23,
        v24,
        0x19u,
        v25);
    }
    return 0;
  }
  if ( (*(_DWORD *)(a2 + 64) & 0x2000) != 0 )
  {
    if ( !(unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(v3, v7) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1215);
    }
    if ( *(_BYTE *)(a2 + 96) == 0xFF )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1216);
    }
    ++*(_BYTE *)(a2 + 96);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v3);
      v22 = W32GetUserSessionState(*(_QWORD *)(v3 + 456), v21);
      WPP_RECORDER_AND_TRACE_SF_dDDd(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v22 + 70528),
        v23,
        v24,
        0x1Du,
        v25);
    }
  }
  else
  {
    if ( *(_BYTE *)(a2 + 96) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1162);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v26 = v8;
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v3);
      v10 = W32GetUserSessionState(*(_QWORD *)(v3 + 456), v9);
      WPP_RECORDER_AND_TRACE_SF_DDd(WPP_GLOBAL_Control->Logger, v26, v27, *(void **)(v10 + 70528), v23, v24, 0x1Au, v25);
    }
    *(_DWORD *)(a2 + 64) |= 0x2000u;
    *(_BYTE *)(a2 + 96) = 1;
    if ( !(unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(v3, v7) )
    {
      if ( (unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(v3, v7) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1206);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v12 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 70528),
          4u,
          5u,
          0x1Cu,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      tagTHREADINFO::SetPriorityFloor(v3, v7);
    }
  }
  return 1;
}
