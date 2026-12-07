/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 * Callers:
 *     ?_SetForAsfw@CLastWokenThread@@AEAAXPEBUtagTHREADINFO@@_N@Z
 *     ?_SetForInput@CLastWokenThread@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ?Clear@CLastWokenThread@@QEAAXXZ
 *     ?DeBoostIfTime@CLastWokenThread@@QEAAX_J@Z
 *     ?doBoost@GroupedFGBoostProp@@AEAAXPEAU_EPROCESS@@W4BoostFlag@@@Z
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?OnDestroyed@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@@Z
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@1@W4ForegroundBoostSource@1@@Z
 *     ?SetForegroundPriority@ForegroundBoost@@YAXPEBUtagTHREADINFO@@W4ForegroundPriorityClass@1@W4ForegroundBoostSource@1@@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     xxxCreateThreadInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionProcessForegroundPriorityChanged
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 *     ForegroundBoost::_anonymous_namespace_::IsBoostAllowed
 *     ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dDdd
 */

char __fastcall ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  char v5; // bp
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  int ProcessPriorityByClass; // r12d
  char v12; // r15
  char v13; // r13
  __int64 UserSessionState; // rax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // esi
  __int64 v20; // r8
  char v21; // r15
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  char result; // al
  bool v28; // zf
  __int64 v29; // [rsp+20h] [rbp-78h]
  unsigned int v30; // [rsp+B0h] [rbp+18h]
  unsigned __int64 *v31; // [rsp+B8h] [rbp+20h]

  v30 = a3;
  v3 = 0;
  v5 = 1;
  if ( (_DWORD)a2 == 1 )
  {
    v6 = ((*(_DWORD *)(a1 + 12) & 0x800) != 0) + 1;
  }
  else
  {
    v6 = 0;
  }
  v31 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2, a3) + 20032);
  W32AcquirePushLockExclusiveEx(v31);
  ProcessPriorityByClass = ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(a1, v7, v8);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( !v12 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = v30;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v9, WPP_GLOBAL_Control, v10);
    v15 = v30;
    WPP_RECORDER_AND_TRACE_SF_dDdd(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 70512),
      v29,
      0xDu,
      0xFu,
      &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids);
  }
  ForegroundBoost::_anonymous_namespace_::SetForegroundPriorityProcess(a1, v6, v15);
  v19 = ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(a1, v16, v17);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = *(_DWORD *)(a1 + 56);
    v23 = W32GetUserSessionState(&WPP_GLOBAL_Control, v18, v20);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v21,
      *(void **)(v23 + 70512),
      4u,
      0xDu,
      0x10u,
      &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids,
      v22,
      v19);
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v31);
  result = ForegroundBoost::_anonymous_namespace_::IsBoostAllowed(v25, v24, v26);
  if ( result && v19 != ProcessPriorityByClass )
  {
    v28 = v19 == 0;
    if ( v19 )
    {
      if ( ProcessPriorityByClass )
      {
        return result;
      }
      v28 = v19 == 0;
    }
    LOBYTE(v3) = !v28;
    return (unsigned __int8)ApiSetEditionProcessForegroundPriorityChanged(a1, v3);
  }
  return result;
}
