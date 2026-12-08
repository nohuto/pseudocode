/*
 * XREFs of ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 * Callers:
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     UpdateCheckpoint
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?Init@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     DesktopAlloc
 *     InternalSetProp
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CHECKPOINT *__fastcall CHECKPOINT::Restore(struct tagWND *a1, const struct tagRECT *a2)
{
  __int64 v4; // rdx
  char v5; // bp
  CHECKPOINT *v6; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  char v12; // di
  __int64 v13; // rbx
  __int64 v14; // rax
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax

  v5 = 1;
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    v6 = CHECKPOINT::Get(a1, v4);
    if ( v6 )
    {
LABEL_3:
      CHECKPOINT::Update(v6, a1, a2);
      return v6;
    }
    v6 = (CHECKPOINT *)DesktopAlloc(*((_QWORD *)a1 + 3), 0x3Cu, 1952674645LL);
    if ( v6 )
    {
      UserSessionState = W32GetUserSessionState(v9, v8);
      if ( (unsigned int)InternalSetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42518), (__int64)v6, 9u) )
      {
        CHECKPOINT::Init(v6, a1, a2);
        goto LABEL_3;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(_QWORD *)a1;
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v15,
          *(void **)(v17 + 70528),
          2u,
          4u,
          0xBu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v16);
      }
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v6);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_QWORD *)a1;
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v12,
          *(void **)(v14 + 70528),
          2u,
          4u,
          0xAu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v13);
      }
    }
  }
  return 0LL;
}
