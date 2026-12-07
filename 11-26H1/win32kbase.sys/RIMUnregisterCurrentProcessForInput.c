/*
 * XREFs of RIMUnregisterCurrentProcessForInput
 * Callers:
 *     RIMOnProcessDestroy
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RIMUnregisterForInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMUnregisterCurrentProcessForInput(__int64 a1)
{
  int v1; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // r8
  __int64 *v4; // rdx
  __int64 v5; // r15
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  __int64 *i; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  _QWORD *v21; // rbx
  char v22; // bl
  char v23; // si
  __int64 v24; // rax
  _QWORD *v26; // rsi
  _QWORD *v27; // rax
  _QWORD *v28; // r15
  __int64 v29; // rdx
  __int64 v30; // r8
  char v31; // si
  char v32; // r14
  __int64 v33; // rax
  __int64 v34; // [rsp+40h] [rbp-20h]
  _QWORD *v35; // [rsp+50h] [rbp-10h] BYREF
  _QWORD **v36; // [rsp+58h] [rbp-8h]

  v1 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v4 = (__int64 *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = (__int64 *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v5 = *v4;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x12u,
      (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids);
  }
  v36 = &v35;
  v35 = &v35;
  v10 = W32GetUserSessionState(v6, v4, v3);
  RIMLockExclusive((PULONG_PTR)(v10 + 48));
  for ( i = *(__int64 **)(W32GetUserSessionState(v12, v11, v13) + 112);
        i != (__int64 *)(W32GetUserSessionState(v15, v14, v16) + 112);
        i = (__int64 *)*i )
  {
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)i + 65) && i[2] == v5 )
    {
      v26 = i + 99;
      if ( (__int64 *)i[100] != i + 99 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1224);
      }
      if ( (_QWORD *)*v26 != v26 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1225);
      }
      v1 = ObReferenceObjectByPointer(i - 2, 3u, ExRawInputManagerObjectType, 0);
      if ( v1 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1231);
      }
      v27 = v36;
      if ( *v36 != &v35 )
      {
        __fastfail(3u);
      }
      i[100] = (__int64)v36;
      v15 = &v35;
      *v26 = &v35;
      *v27 = v26;
      v36 = (_QWORD **)(i + 99);
    }
  }
  v18 = W32GetUserSessionState(v15, v14, v16);
  RIMUnlockExclusive((unsigned __int64 *)(v18 + 48));
  v21 = v35;
  while ( v21 != &v35 )
  {
    v28 = v21 - 101;
    v1 = RIMUnregisterForInput((char *)*(v21 - 92), v19, v20);
    if ( v1 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v31 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30);
        LODWORD(v34) = v1;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 20504),
          3u,
          1u,
          0x13u,
          (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
          v34);
      }
      v1 = 0;
    }
    v21 = (_QWORD *)*v21;
    ObfDereferenceObject(v28);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v22 = 0;
  }
  v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
    LODWORD(v34) = v1;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(v24 + 20504),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
      v34);
  }
  return (unsigned int)v1;
}
