/*
 * XREFs of ?ApplyWindowActionErrorCode@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@W4ApplyWindowActionError@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?ApplyFailed@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGKK@Z
 *     ?GetApplyWindowActionErrorString@AdvancedWindowPos@@YAPEBGW4ApplyWindowActionError@1@@Z
 *     WPP_RECORDER_AND_TRACE_SF_SqDD
 */

__int64 __fastcall ApplyWindowActionErrorCode(HWND a1, __int64 a2, int a3)
{
  const unsigned __int16 *ApplyWindowActionErrorString; // r12
  __int64 v6; // rdx
  char v7; // bp
  char v8; // r14
  __int64 UserSessionState; // rax
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int v13; // esi
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-40h]

  ApplyWindowActionErrorString = AdvancedWindowPos::GetApplyWindowActionErrorString(a3);
  InputTraceLogging::ApplyWindowAction::ApplyFailed(a1, ApplyWindowActionErrorString);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_SqDD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      v15,
      v16,
      v17,
      v18,
      (const char *)ApplyWindowActionErrorString);
  }
  v10 = a3 - 1;
  if ( v10 )
  {
    v11 = v10 - 3;
    if ( !v11 )
    {
      return 5LL;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      return 5LL;
    }
    v13 = v12 - 3;
    if ( v13 && v13 != 2 )
    {
      return 87LL;
    }
  }
  return 5023LL;
}
