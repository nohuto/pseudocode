/*
 * XREFs of ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 * Callers:
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

char __fastcall CRecalcProp::ShouldMigrateFromAnchor(const struct tagWND **this)
{
  char v2; // r14
  char v3; // si
  char v4; // di
  const struct tagWND *v5; // rbp
  const struct tagWND *v6; // r12
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  char v10; // r12
  int v11; // ebp
  int v12; // edi
  int v13; // esi
  int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-98h]
  __int64 v17; // [rsp+40h] [rbp-78h]
  struct tagRECT v18; // [rsp+80h] [rbp-38h] BYREF

  if ( this[10] )
  {
    v18 = *CRecalcState::GetRestoreRect(&v18, this[2]);
    v2 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v3 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v4 = 0;
    }
    v5 = *(const struct tagWND **)&v18.right;
    v6 = *(const struct tagWND **)&v18.left;
    if ( v3 || v4 )
    {
      v7 = *(_QWORD *)this[2];
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      HIDWORD(v17) = HIDWORD(v7);
      WPP_RECORDER_AND_TRACE_SF_qdddddd(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(UserSessionState + 70528),
        v16,
        7u,
        0x78u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    if ( v6 == this[11] && v5 == this[12] )
    {
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v2 = 0;
    }
    if ( v10 || v2 )
    {
      v11 = *((_DWORD *)this + 23);
      v12 = *((_DWORD *)this + 25);
      v13 = *((_DWORD *)this + 22);
      v14 = *((_DWORD *)this + 24);
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v17) = v13;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v2,
        *(void **)(v15 + 70528),
        5u,
        7u,
        0x79u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v17,
        v11,
        v14,
        v12,
        v14 - v13,
        v12 - v11);
    }
  }
  return 0;
}
