/*
 * XREFs of ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 * Callers:
 *     ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     NtUserCanCurrentThreadChangeForeground
 *     NtUserShellSetWindowPos
 * Callees:
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall RunForegroundAccessCheck(__int64 a1, __int64 a2)
{
  char v2; // di
  char v3; // r15
  const char *v4; // r12
  char v6; // bl
  __int64 v7; // rcx
  char v8; // si
  char v9; // bp
  void *v10; // r9
  const char *v11; // rax
  char v13; // si
  void *v14; // r9

  v2 = 1;
  v3 = a2;
  v4 = "Success";
  v6 = 1;
  if ( (a2 & 1) == 0 )
  {
    goto LABEL_12;
  }
  v6 = anonymous_namespace_::CheckCanonicalForegroundAccess(0);
  v8 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v7 = WPP_GLOBAL_Control->Flags[0];
    if ( (v7 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v8 = 1;
    }
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(void **)(W32GetUserSessionState(v7, a2) + 70528);
    v11 = "Success";
    if ( !v6 )
    {
      v11 = "Failed";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      v10,
      4u,
      2u,
      0x46u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v11);
  }
  if ( v6 )
  {
LABEL_12:
    if ( (v3 & 2) != 0 )
    {
      v6 = a1 && anonymous_namespace_::CheckImmersiveForegroundAccess(a1, 2);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v2 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
        if ( !v6 )
        {
          v4 = "Failed";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v2,
          v13,
          v14,
          4u,
          2u,
          0x47u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v4);
      }
    }
  }
  return v6;
}
