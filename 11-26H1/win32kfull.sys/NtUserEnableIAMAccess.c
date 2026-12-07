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
  __int64 v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  char v11; // di
  char v12; // si
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  EnterCrit(0LL, 0LL);
  ULong64FromUser = RtlReadULong64FromUser(a1);
  v5 = PtiCurrent();
  v7 = (_QWORD *)*((_QWORD *)v5 + 61);
  v8 = v7[1];
  v9 = *(_QWORD *)(v8 + 176);
  v10 = 0;
  if ( *((_QWORD *)v5 + 57) == v9 && v9 && *(_QWORD *)(v8 + 168) && v7[680] && ULong64FromUser == v7[679] )
  {
    v10 = EnableIAMThreadAccess(v5, a2, v9, v6);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x2Eu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v10;
}
