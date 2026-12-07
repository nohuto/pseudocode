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

char __fastcall RunForegroundAccessCheck(__int64 a1, char a2, __int64 a3)
{
  char v3; // di
  const char *v5; // r12
  char v7; // bl
  ULONG v8; // ecx
  char v9; // si
  char v10; // bp
  void *v11; // r9
  const char *v12; // rax
  char v14; // si
  void *v15; // r9

  v3 = 1;
  v5 = "Success";
  v7 = 1;
  if ( (a2 & 1) == 0 )
  {
    goto LABEL_12;
  }
  v7 = anonymous_namespace_::CheckCanonicalForegroundAccess(0);
  v9 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v8 = WPP_GLOBAL_Control->Flags[0];
    if ( (v8 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v9 = 1;
    }
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *(void **)(W32GetUserSessionState(v8, a2, a3) + 70528);
    v12 = "Success";
    if ( !v7 )
    {
      v12 = "Failed";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      v11,
      4u,
      2u,
      0x46u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v12);
  }
  if ( v7 )
  {
LABEL_12:
    if ( (a2 & 2) != 0 )
    {
      v7 = a1 && anonymous_namespace_::CheckImmersiveForegroundAccess(a1, 2);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v3 = 0;
      }
      v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3) + 70528);
        if ( !v7 )
        {
          v5 = "Failed";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v3,
          v14,
          v15,
          4u,
          2u,
          0x47u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          v5);
      }
    }
  }
  return v7;
}
