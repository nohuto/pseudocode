/*
 * XREFs of zzzShowStartGlass
 * Callers:
 *     NtUserShowStartGlass
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall zzzShowStartGlass(__int64 a1)
{
  unsigned int v1; // ebp
  __int128 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  int v6; // ecx
  __int64 UserSessionState; // rax
  int v8; // edx
  char v9; // di
  char v10; // si
  __int64 v11; // rax
  char v12; // di
  char v13; // si
  __int64 v14; // rax

  v1 = a1;
  *(_QWORD *)&v2 = PsGetCurrentProcessWin32Process(a1);
  v5 = v2;
  if ( (_QWORD)v2 )
  {
    v2 = -(__int128)*(unsigned __int64 *)v2;
    v5 &= *((_QWORD *)&v2 + 1);
  }
  v6 = *(_DWORD *)(v5 + 12);
  if ( (v6 & 0x400) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v6, DWORD2(v2), v3);
    *(_DWORD *)(UserSessionState + 68144) |= 0x8000000u;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 70528),
        4u,
        2u,
        0x15u,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
    }
    v6 = *(_DWORD *)(v5 + 12) | 0x100;
    *(_DWORD *)(v5 + 12) = v6;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(v6, (_DWORD)WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v14 + 70528),
        4u,
        2u,
        0x16u,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
        v5);
      v6 = *(_DWORD *)(v5 + 12);
    }
  }
  *(_DWORD *)(v5 + 12) = v6 | 0x400;
  zzzCalcStartCursorHide((__int64 *)v5, v1, v3, v4);
  return 1LL;
}
