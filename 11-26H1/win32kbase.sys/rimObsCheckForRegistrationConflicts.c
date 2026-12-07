/*
 * XREFs of rimObsCheckForRegistrationConflicts
 * Callers:
 *     rimObsAddInputObserver
 *     rimObsUpdateInputObserverRegistration
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     rimObsIsObserverTarget_0
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_ss
 */

char __fastcall rimObsCheckForRegistrationConflicts(__int64 a1, __int64 a2, int a3, int a4)
{
  char v4; // bp
  int v7; // esi
  char v8; // r14
  unsigned __int64 *v9; // rbx
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *i; // rdi
  _QWORD *v16; // r13
  const char *v17; // rax
  char v18; // r14
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  char v23; // di
  void *v24; // r9
  const char *v25; // rax
  char v26; // di
  char v27; // si
  __int64 v28; // rax
  __int64 v30; // [rsp+20h] [rbp-88h]
  __int64 v31; // [rsp+28h] [rbp-80h]
  __int64 v32; // [rsp+30h] [rbp-78h]
  __int64 v33; // [rsp+38h] [rbp-70h]
  char v34; // [rsp+60h] [rbp-48h]
  const char *v35; // [rsp+68h] [rbp-40h]
  int v36; // [rsp+B0h] [rbp+8h]
  char v37; // [rsp+B8h] [rbp+10h]

  v4 = 0;
  v7 = a2;
  v8 = a1;
  if ( (unsigned int)a2 > 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 687);
  }
  v9 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 48);
  RIMLockExclusive(v9);
  v10 = v8 & 2;
  v36 = v10;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v12, v11) + 144);
        i != (_QWORD *)(W32GetUserSessionState(v14, v13) + 144);
        i = (_QWORD *)*i )
  {
    v16 = i - 2;
    if ( v10 )
    {
      if ( (unsigned int)rimObsIsObserverTarget_0((_DWORD *)i - 4, v7, a3, a4) )
      {
        v17 = "existing observer exists";
        goto LABEL_12;
      }
    }
    else if ( (v16[15] & 2) != 0 && (unsigned int)rimObsIsObserverTarget_0((_DWORD *)i - 4, v7, a3, a4) )
    {
      v17 = "existing exclusive observer exists";
LABEL_12:
      v35 = v17;
      v18 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v19 = 0;
      }
      v37 = v19;
      v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        PsGetProcessId((PEPROCESS)v16[4]);
        PsGetThreadId((PETHREAD)v16[5]);
        UserSessionState = W32GetUserSessionState(v21, v20);
        WPP_RECORDER_AND_TRACE_SF_qdd(
          WPP_GLOBAL_Control->Logger,
          v37,
          v34,
          *(void **)(UserSessionState + 70512),
          3u,
          1u,
          0x24u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v18 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13) + 70512);
        v25 = "exclusive";
        if ( !v36 )
        {
          v25 = "shared";
        }
        WPP_RECORDER_AND_TRACE_SF_ss(WPP_GLOBAL_Control->Logger, v18, v23, v24, v30, v31, v32, v33, v25, v35);
      }
      goto LABEL_36;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v26 = 0;
  }
  v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v28 + 70512),
      4u,
      1u,
      0x26u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  v4 = 1;
LABEL_36:
  RIMUnlockExclusive(v9);
  return v4;
}
