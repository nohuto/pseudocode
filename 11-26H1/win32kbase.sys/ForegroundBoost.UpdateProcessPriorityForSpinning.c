/*
 * XREFs of ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 *     ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin
 *     ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ForegroundBoost::UpdateProcessPriorityForSpinning(ForegroundBoost *this, struct tagTHREADINFO *a2)
{
  unsigned __int64 *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r15
  __int16 v6; // ax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // si
  char v11; // bp
  int v12; // edi
  __int64 UserSessionState; // rax
  __int64 i; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int ProcessPriorityByClass; // eax
  __int64 v18; // rdx
  char v19; // bp
  char v20; // r12
  int v21; // edi
  __int64 v22; // rax

  v3 = (unsigned __int64 *)(W32GetUserSessionState(this, a2) + 20032);
  W32AcquirePushLockExclusiveEx(v3);
  v5 = *((_QWORD *)this + 57);
  v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 130, 0, 0);
  v7 = *((_QWORD *)this + 57);
  v8 = *(_DWORD *)(v7 + 12) & 0x800;
  if ( (v6 & 0x400) != 0 )
  {
    if ( !(_DWORD)v8 )
    {
      if ( ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin(v7, v8, v4) )
      {
        v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = *(_DWORD *)(v5 + 56);
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            *(void **)(UserSessionState + 70512),
            4u,
            0xDu,
            0x18u,
            &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids,
            v12);
        }
        ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess(v5, 2LL, 0LL);
      }
      *(_DWORD *)(*((_QWORD *)this + 57) + 12LL) |= 0x800u;
    }
  }
  else if ( (_DWORD)v8 )
  {
    for ( i = *(_QWORD *)(v7 + 344); i; i = *(_QWORD *)(i + 696) )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(i + 520), 0, 0) & 0x400) != 0 )
      {
        goto LABEL_31;
      }
    }
    if ( !ForegroundBoost::_anonymous_namespace_::IsProcessBackground(v5, v8, v4) )
    {
      ProcessPriorityByClass = ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(
                                 *((_QWORD *)this + 57),
                                 v15,
                                 v16);
      v18 = 2LL;
      if ( ProcessPriorityByClass != 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 709);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = *(_DWORD *)(v5 + 56);
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v22 + 70512),
          4u,
          0xDu,
          0x19u,
          &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids,
          v21);
      }
      ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess(v5, 1LL, 0LL);
    }
    *(_DWORD *)(*((_QWORD *)this + 57) + 12LL) &= ~0x800u;
  }
LABEL_31:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v3);
}
