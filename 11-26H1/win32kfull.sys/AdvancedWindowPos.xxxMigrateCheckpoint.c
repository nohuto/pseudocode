/*
 * XREFs of ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _GetProp
 *     GetRect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall AdvancedWindowPos::xxxMigrateCheckpoint(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct tagMONITOR *a3,
        __int64 a4)
{
  __int64 UserSessionState; // rax
  char v7; // bl
  __int64 v8; // r9
  __int64 v9; // rdx
  CHECKPOINT *Prop; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // di
  __int64 v14; // rax
  struct tagRECT v15; // [rsp+40h] [rbp-38h] BYREF
  CMonitorTopology *v16[4]; // [rsp+50h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
  v7 = 1;
  Prop = (CHECKPOINT *)GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v8);
  if ( Prop || (v15 = 0LL, GetRect(this, (__int64)&v15, 66), (Prop = CHECKPOINT::Restore(this, &v15)) != 0LL) )
  {
    CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
      (CThreadLockedCurrentMonitorTopologyPtr *)v16,
      v9,
      v11,
      v12);
    anonymous_namespace_::xxxMigrateWindowCheckpoint(this, Prop, (__int64)a2, v16[0], 0LL, 0LL, 0, 0LL);
    if ( v16[0] )
    {
      *((CMonitorTopology **)PtiCurrent() + 47) = v16[1];
      if ( v16[0] )
      {
        CMonitorTopology::Release(v16[0]);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v13,
        *(void **)(v14 + 70528),
        2u,
        4u,
        0x2Du,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
}
