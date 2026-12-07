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
  __int64 v2; // r9
  char v3; // r14
  char v4; // si
  char v5; // di
  const struct tagWND *v6; // rbp
  const struct tagWND *v7; // r12
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  char v11; // r12
  int v12; // ebp
  int v13; // edi
  int v14; // esi
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-98h]
  __int64 v18; // [rsp+40h] [rbp-78h]
  struct tagRECT v19; // [rsp+80h] [rbp-38h] BYREF

  if ( this[10] )
  {
    v19 = *CRecalcState::GetRestoreRect(&v19, this[2]);
    v3 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v4 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v5 = 0;
    }
    v6 = *(const struct tagWND **)&v19.right;
    v7 = *(const struct tagWND **)&v19.left;
    if ( v4 || v5 )
    {
      v8 = *(_QWORD *)this[2];
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v2);
      HIDWORD(v18) = HIDWORD(v8);
      WPP_RECORDER_AND_TRACE_SF_qdddddd(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        v17,
        7u,
        0x78u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
    }
    if ( v7 == this[11] && v6 == this[12] )
    {
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v3 = 0;
    }
    if ( v11 || v3 )
    {
      v12 = *((_DWORD *)this + 23);
      v13 = *((_DWORD *)this + 25);
      v14 = *((_DWORD *)this + 22);
      v15 = *((_DWORD *)this + 24);
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, v2);
      LODWORD(v18) = v14;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v11,
        v3,
        *(void **)(v16 + 70528),
        5u,
        7u,
        0x79u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v18,
        v12,
        v15,
        v13,
        v15 - v14,
        v13 - v12);
    }
  }
  return 0;
}
