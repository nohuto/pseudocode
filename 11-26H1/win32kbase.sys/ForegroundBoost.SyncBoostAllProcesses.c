/*
 * XREFs of ?SyncBoostAllProcesses@ForegroundBoost@@YAXXZ
 * Callers:
 *     ?SetPolicy@tagWINDOWSTATION@@QEAAXW4WindowStationPolicy@@@Z
 * Callees:
 *     ApiSetEditionProcessForegroundPriorityChanged
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall ForegroundBoost::SyncBoostAllProcesses(ForegroundBoost *this, __int64 a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rdx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // bp
  char v6; // di
  char v7; // si
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 i; // rsi
  __int64 v11; // r8
  __int64 v12; // rdx
  char v13; // r14
  char v14; // r15
  int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // r14
  char v19; // r15
  int v20; // edi
  __int64 v21; // rax
  char v22; // di
  __int64 v23; // rax
  __int64 v24; // [rsp+40h] [rbp-38h]

  v2 = (unsigned __int64 *)(W32GetUserSessionState(this, a2) + 20032);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  v4 = WPP_GLOBAL_Control;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70512),
      4u,
      0xDu,
      0x14u,
      &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids);
  }
  for ( i = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 37552); i; i = *(_QWORD *)(i + 1104) )
  {
    if ( (unsigned int)ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(i, v9, v11) == 1 )
    {
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
         && WPP_GLOBAL_Control->Level >= 4u;
      v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = *(_DWORD *)(i + 56);
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        LODWORD(v24) = v15;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(v16 + 70512),
          4u,
          0xDu,
          0x15u,
          &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids,
          v24);
      }
      v17 = 1LL;
    }
    else
    {
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
         && WPP_GLOBAL_Control->Level >= 4u;
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *(_DWORD *)(i + 56);
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        LODWORD(v24) = v20;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v21 + 70512),
          4u,
          0xDu,
          0x16u,
          &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids,
          v24);
      }
      PsSetProcessPriorityByClass(*(_QWORD *)i, 1LL);
      v17 = 2LL;
    }
    PsSetProcessPriorityByClass(*(_QWORD *)i, v17);
    ApiSetEditionProcessForegroundPriorityChanged(i, 1u);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v22,
      *(void **)(v23 + 70512),
      4u,
      0xDu,
      0x17u,
      &WPP_4495392bda4d349dbf36fe65e78e2ba0_Traceguids);
  }
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
}
