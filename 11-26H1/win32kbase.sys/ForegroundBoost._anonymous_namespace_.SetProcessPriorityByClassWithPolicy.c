/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy
 * Callers:
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::IsBoostAllowed
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClassWithPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  char v8; // di
  char v9; // bl
  char v10; // si
  __int64 UserSessionState; // rax
  char v12; // si
  int v13; // ebx
  __int64 v14; // rax

  v3 = a2;
  if ( ForegroundBoost::_anonymous_namespace_::IsBoostAllowed(a1, a2, a3) )
  {
    PsSetProcessPriorityByClass(*(_QWORD *)a1, v3);
    return 1LL;
  }
  else
  {
    v8 = 1;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70512),
        3u,
        0xDu,
        0xAu,
        &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_DWORD *)(a1 + 56);
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v12,
        *(void **)(v14 + 70512),
        4u,
        0xDu,
        0xBu,
        &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids,
        v13);
    }
    return 2LL;
  }
}
