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
  int v7; // edx
  __int64 v8; // r8
  void *v9; // rbp
  char v10; // si
  char v11; // bl
  __int64 UserSessionState; // rax
  char v13; // si
  char v14; // al
  char v15; // r13
  unsigned int ThreadId; // eax
  PETHREAD *v17; // rdi
  unsigned int v18; // ebx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  int v23; // edx
  __int64 v24; // r8
  char v25; // bl
  __int64 v26; // rax
  char v28; // [rsp+A8h] [rbp+20h]

  if ( CoalesceWindowAction((struct tagWND *)a1, a2, a3) )
  {
    return 1;
  }
  v6 = (_OWORD *)Win32AllocPoolZInit(96LL, 1886871893LL);
  v9 = v6;
  if ( !v6 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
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
  v13 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  v28 = v14;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
    v17 = *a1;
    v18 = ThreadId;
    v22 = W32GetUserSessionState(v20, v19, v21);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v28,
      v15,
      *(void **)(v22 + 70528),
      5u,
      4u,
      0x7Fu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v17,
      v18);
  }
  if ( !PostEventMessageWindow((struct tagTHREADINFO **)a1, 0x1Fu, (unsigned __int64)a3, (__int64)v9) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v13 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v23, v24);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v25,
        *(void **)(v26 + 70528),
        2u,
        4u,
        0x80u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
    Win32FreePool(v9);
    return 0;
  }
  _InterlockedAdd((volatile signed __int32 *)a3, 1u);
  return 1;
}
