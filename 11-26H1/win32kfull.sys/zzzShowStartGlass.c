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
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  char v7; // di
  char v8; // si
  __int64 v9; // rax
  char v10; // di
  char v11; // si
  __int64 v12; // rax

  v1 = a1;
  *(_QWORD *)&v2 = PsGetCurrentProcessWin32Process(a1);
  v3 = v2;
  if ( (_QWORD)v2 )
  {
    v2 = -(__int128)*(unsigned __int64 *)v2;
    v3 &= *((_QWORD *)&v2 + 1);
  }
  v4 = *(unsigned int *)(v3 + 12);
  if ( (v4 & 0x400) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, *((_QWORD *)&v2 + 1));
    *(_DWORD *)(UserSessionState + 68144) |= 0x8000000u;
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v9 + 70528),
        4u,
        2u,
        0x15u,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
    }
    v4 = *(unsigned int *)(v3 + 12);
    LODWORD(v4) = v4 | 0x100;
    *(_DWORD *)(v3 + 12) = v4;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(v4, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 70528),
        4u,
        2u,
        0x16u,
        (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
        v3);
      LODWORD(v4) = *(_DWORD *)(v3 + 12);
    }
  }
  *(_DWORD *)(v3 + 12) = v4 | 0x400;
  zzzCalcStartCursorHide((__int64 *)v3, v1);
  return 1LL;
}
