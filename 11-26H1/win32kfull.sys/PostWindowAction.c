/*
 * XREFs of ?PostWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?CoalesceWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall PostWindowAction(PETHREAD **a1, const struct _WINDOW_ACTION *a2, struct CMonitorTopology *a3)
{
  _OWORD *v6; // rax
  __int64 v7; // rdx
  void *v8; // rbp
  char v9; // si
  char v10; // bl
  __int64 UserSessionState; // rax
  char v12; // si
  char v13; // al
  char v14; // r13
  unsigned int ThreadId; // eax
  PETHREAD *v16; // rdi
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  char v22; // bl
  __int64 v23; // rax
  char v25; // [rsp+A8h] [rbp+20h]

  if ( CoalesceWindowAction((struct tagWND *)a1, a2, a3) )
  {
    return 1;
  }
  v6 = (_OWORD *)Win32AllocPoolZInit(96LL, 1886871893LL);
  v8 = v6;
  if ( !v6 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70528),
        2u,
        4u,
        0x7Eu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
    return 0;
  }
  *v6 = *(_OWORD *)&a2->kinds;
  v6[1] = *(_OWORD *)&a2->position.y;
  v6[2] = *(_OWORD *)&a2->insertAfter;
  v6[3] = *(_OWORD *)&a2->normalRect.top;
  v6[4] = *(_OWORD *)&a2->workArea.top;
  v6[5] = *(_OWORD *)&a2->pointOnMonitor.x;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  v25 = v13;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
    v16 = *a1;
    v17 = ThreadId;
    v20 = W32GetUserSessionState(v19, v18);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v25,
      v14,
      *(void **)(v20 + 70528),
      5u,
      4u,
      0x7Fu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v16,
      v17);
  }
  if ( !PostEventMessageWindow((struct tagTHREADINFO **)a1, 0x1Fu, (unsigned __int64)a3, (__int64)v8) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v12 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v22,
        *(void **)(v23 + 70528),
        2u,
        4u,
        0x80u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
    Win32FreePool(v8);
    return 0;
  }
  _InterlockedAdd((volatile signed __int32 *)a3, 1u);
  return 1;
}
