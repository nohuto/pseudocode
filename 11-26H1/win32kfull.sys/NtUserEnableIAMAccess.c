/*
 * XREFs of NtUserEnableIAMAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _EnableIAMThreadAccess
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserEnableIAMAccess(volatile void *a1, unsigned int a2)
{
  __int64 ULong64FromUser; // rdi
  struct tagTHREADINFO *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ebx
  char v10; // di
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx

  EnterCrit(0LL, 0LL);
  ULong64FromUser = RtlReadULong64FromUser(a1);
  v5 = PtiCurrent();
  v6 = (_QWORD *)*((_QWORD *)v5 + 61);
  v7 = v6[1];
  v8 = *(_QWORD *)(v7 + 176);
  v9 = 0;
  if ( *((_QWORD *)v5 + 57) == v8 && v8 && *(_QWORD *)(v7 + 168) && v6[680] && ULong64FromUser == v6[679] )
  {
    v9 = EnableIAMThreadAccess(v5, a2);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x2Eu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v9;
}
