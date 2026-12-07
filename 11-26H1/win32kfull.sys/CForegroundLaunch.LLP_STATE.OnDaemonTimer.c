/*
 * XREFs of ?OnDaemonTimer@LLP_STATE@CForegroundLaunch@@QEAA?AW4TimerResult@12@XZ
 * Callers:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 * Callees:
 *     ?Disarm@LLP_STATE@CForegroundLaunch@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall CForegroundLaunch::LLP_STATE::OnDaemonTimer(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax

  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  v4 = a1[2];
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)&a1[2 * v4 + 8] <= *(_QWORD *)a1 )
  {
    return 1LL;
  }
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0xFu,
      (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
      v4);
  }
  CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch::LLP_STATE *)a1, a2, a3);
  return 2LL;
}
