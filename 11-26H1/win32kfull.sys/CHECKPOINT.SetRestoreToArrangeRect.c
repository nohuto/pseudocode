/*
 * XREFs of ?SetRestoreToArrangeRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 * Callers:
 *     ?Init@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?UpdateCheckpointForAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUCHECKPOINT@@AEBUtagRECT@@W4ActionModifier@1@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

void __fastcall CHECKPOINT::SetRestoreToArrangeRect(
        CHECKPOINT *this,
        const struct tagWND *a2,
        const struct tagRECT *a3)
{
  __int64 v3; // r9
  char v4; // r15
  char v5; // r12
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+20h] [rbp-78h]

  v3 = *(_QWORD *)((char *)this + 36) - *(_QWORD *)&a3->left;
  if ( !v3 )
  {
    v3 = *(_QWORD *)((char *)this + 44) - *(_QWORD *)&a3->right;
  }
  if ( v3 )
  {
    *(struct tagRECT *)((char *)this + 36) = *a3;
    v4 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v5 || v4 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, v3);
      WPP_RECORDER_AND_TRACE_SF_qdddddd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v4,
        *(void **)(UserSessionState + 70528),
        v7,
        4u,
        0xEu,
        &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids);
    }
  }
}
