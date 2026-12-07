/*
 * XREFs of ?CoalesceWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?PostWindowAction@@YA_NPEAUtagWND@@PEBU_WINDOW_ACTION@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qDDDD
 */

char __fastcall CoalesceWindowAction(struct tagWND *a1, const struct _WINDOW_ACTION *a2, struct CMonitorTopology *a3)
{
  WINDOW_ACTION_KINDS kinds; // r13d
  __int64 v5; // rax
  int *v6; // rbx
  int v7; // r12d
  int v8; // r14d
  WINDOW_ACTION_MODIFIERS modifiers; // ebp
  char v10; // r15
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]

  kinds = a2->kinds;
  if ( (a2->kinds & 0xFFFFFFE0) != 0 )
  {
    return 0;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 48LL);
  if ( !v5 )
  {
    return 0;
  }
  if ( *(_DWORD *)(v5 + 96) != 31 )
  {
    return 0;
  }
  if ( *(_QWORD *)(v5 + 16) != *(_QWORD *)a1 )
  {
    return 0;
  }
  v6 = *(int **)(v5 + 40);
  v7 = *v6;
  if ( (*v6 & 0xFFFFFFE0) != 0 )
  {
    return 0;
  }
  if ( *(struct CMonitorTopology **)(v5 + 32) != a3 )
  {
    return 0;
  }
  v8 = v6[1];
  modifiers = a2->modifiers;
  if ( ((modifiers ^ v8) & 0x400) != 0
    || ((unsigned __int8)v7 & (unsigned __int8)kinds & 0x10) != 0
    && (((unsigned __int8)v8 ^ (unsigned __int8)modifiers) & 8) != 0 )
  {
    return 0;
  }
  if ( ((unsigned __int8)v7 & (unsigned __int8)kinds & 8) != 0
    && (((unsigned __int8)v8 ^ (unsigned __int8)modifiers) & 0x10) != 0 )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, 0, a3);
    WPP_RECORDER_AND_TRACE_SF_qDDDD(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      v14,
      v15,
      v16,
      v17);
  }
  if ( (a2->kinds & 2) != 0 )
  {
    *v6 |= 2u;
    *(POINT *)(v6 + 3) = a2->position;
  }
  if ( (a2->kinds & 4) != 0 )
  {
    *v6 |= 4u;
    *(SIZE *)(v6 + 5) = a2->size;
  }
  if ( (a2->kinds & 0x10) != 0 )
  {
    *v6 |= 0x10u;
    if ( (a2->modifiers & 0x10) != 0 )
    {
      v6[1] |= 0x10u;
    }
  }
  if ( (a2->kinds & 1) != 0 )
  {
    *v6 |= 1u;
    v6[2] = a2->visible;
  }
  if ( (a2->kinds & 8) != 0 )
  {
    *v6 |= 8u;
    *((_QWORD *)v6 + 4) = a2->insertAfter;
    if ( (a2->modifiers & 0x10) != 0 )
    {
      v6[1] |= 0x10u;
    }
  }
  return 1;
}
