/*
 * XREFs of NtUserPostThreadMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostThreadMessage
 *     CheckForMessageAccessCrossIL
 *     GetDesktopView
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_LDD
 */

__int64 __fastcall NtUserPostThreadMessage(unsigned int a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  __int64 *v11; // rbp
  struct tagTHREADINFO *v12; // r14
  char v13; // r12
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  __int64 v19; // [rsp+20h] [rbp-78h]
  __int64 v20; // [rsp+28h] [rbp-70h]
  __int64 v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+38h] [rbp-60h]
  char v23; // [rsp+A8h] [rbp+10h]

  v7 = a3;
  EnterCrit(0LL, 0LL);
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    v10 = 0;
    goto LABEL_20;
  }
  v10 = 0;
  v11 = (__int64 *)PtiFromThreadId(a1);
  if ( !v11 )
  {
LABEL_4:
    UserSetLastError(1444);
    goto LABEL_20;
  }
  v12 = PtiCurrent();
  if ( *((_QWORD *)v12 + 61) != v11[61]
    && (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 8) == 0
    && !GetDesktopView(*((_QWORD *)v12 + 57), v11[61]) )
  {
    if ( !(unsigned __int8)HasTcbPrivilege() )
    {
      goto LABEL_4;
    }
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                             (*((_QWORD *)v12 + 57) + 304LL) & -(__int64)(*((_QWORD *)v12 + 57) != 0LL),
                             (v11[57] + 304) & -(__int64)(v11[57] != 0),
                             0LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v13 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        tagTHREADINFO::GetTID((__int64)v11);
        tagTHREADINFO::GetTID((__int64)v12);
        UserSessionState = W32GetUserSessionState(v15, v14, v16);
        WPP_RECORDER_AND_TRACE_SF_LDD(
          WPP_GLOBAL_Control->Logger,
          v13,
          v23,
          *(void **)(UserSessionState + 70528),
          v19,
          v20,
          v21,
          v22);
        v7 = a3;
      }
      EtwTraceUIPIMsgError(*((_QWORD *)v12 + 57), v11[57], a2, v7, a4);
      goto LABEL_4;
    }
  }
  if ( (unsigned int)CheckForMessageAccessCrossIL(*((_QWORD *)v12 + 57), v11[57], 0LL, a2, v7, a4) )
  {
    v10 = PostThreadMessage((struct tagTHREADINFO *)v11, a2, v7, a4);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
