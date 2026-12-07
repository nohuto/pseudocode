/*
 * XREFs of ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?ShouldAdjustModernAppFramePriority@@YA_NPEBUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall AdjustProcessPriorityForDrag(struct MOVESIZEDATA *a1, __int64 a2, __int64 a3, __int64 a4)
{
  const struct tagWND *v4; // rdi
  __int64 v5; // rdx
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // si
  char v12; // r14
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // si
  char v19; // bp
  __int64 v20; // rax

  v4 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v5 = *((_DWORD *)a1 + 50) & 0x400000;
  v7 = *((_QWORD *)v4 + 2);
  if ( (*((_DWORD *)a1 + 50) & 0x8000) != 0 )
  {
    if ( (_DWORD)v5 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6454);
    }
    if ( ShouldAdjustModernAppFramePriority(v4, v5, a3, a4) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v11 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70528),
          4u,
          1u,
          0x5Du,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
      }
      ForegroundBoost::SetForegroundPriority(v7, 1LL, 8LL);
      *((_DWORD *)a1 + 50) |= 0x400000u;
    }
  }
  else if ( (_DWORD)v5
         && (!*(_QWORD *)(W32GetUserSessionState(a1, v5, a3, a4) + 20072)
          || *(_QWORD *)(*((_QWORD *)v4 + 2) + 456LL) != *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(
                                                                                   v15,
                                                                                   v14,
                                                                                   v16,
                                                                                   v17)
                                                                               + 20072)
                                                                   + 456LL)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 70528),
        4u,
        1u,
        0x5Eu,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
    }
    ForegroundBoost::SetForegroundPriority(v7, 0LL, 8LL);
  }
}
