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
        struct tagMONITOR *a3)
{
  __int64 UserSessionState; // rax
  char v6; // bl
  __int64 v7; // rdx
  CHECKPOINT *Prop; // rsi
  char v9; // di
  __int64 v10; // rax
  struct tagRECT v11; // [rsp+40h] [rbp-38h] BYREF
  CMonitorTopology *v12[4]; // [rsp+50h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(this, a2);
  v6 = 1;
  Prop = (CHECKPOINT *)GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42518), 1u);
  if ( Prop || (v11 = 0LL, GetRect(this, (__int64)&v11, 66), (Prop = CHECKPOINT::Restore(this, &v11)) != 0LL) )
  {
    CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
      (CThreadLockedCurrentMonitorTopologyPtr *)v12,
      v7);
    anonymous_namespace_::xxxMigrateWindowCheckpoint(this, Prop, (__int64)a2, v12[0], 0LL, 0LL, 0, 0LL);
    if ( v12[0] )
    {
      *((CMonitorTopology **)PtiCurrent() + 47) = v12[1];
      if ( v12[0] )
      {
        CMonitorTopology::Release(v12[0]);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v9,
        *(void **)(v10 + 70528),
        2u,
        4u,
        0x2Du,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
  }
}
