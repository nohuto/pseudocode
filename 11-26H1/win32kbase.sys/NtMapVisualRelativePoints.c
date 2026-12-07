/*
 * XREFs of NtMapVisualRelativePoints
 * Callers:
 *     <none>
 * Callees:
 *     ?KernelMapVisualRelativePoint@@YAJ_J0PEBUVisualPoint@@PEAU1@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall NtMapVisualRelativePoints(char *a1, char *a2, unsigned int a3, char *a4, char *a5)
{
  __int64 v5; // r13
  _QWORD *UserSessionState; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // si
  char v12; // bl
  char v13; // di
  __int64 v14; // rax
  __int64 CurrentProcessWow64Process; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  __int64 v21; // r8
  __int64 i; // rbx
  NTSTATUS v23; // eax
  int v24; // edi
  ULONG v25; // eax
  char v26; // r14
  int LastError; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v32; // [rsp+40h] [rbp-68h]

  v5 = a3;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v8 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v8;
  if ( v8 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v9, v10);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v12 = 0;
    v11 = 1;
  }
  else
  {
    v11 = 1;
    v12 = 1;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_ii(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 70512),
      4u,
      2u,
      0xAu,
      &WPP_ca5208a502eb38524adf45b8c1e63f89_Traceguids,
      a1,
      a2);
  }
  if ( (unsigned __int64)(8 * v5) > 0xFFFFFFFF )
  {
    v24 = 0;
    UserSetLastError(8);
  }
  else
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(0xFFFFFFFFLL, v9);
    ProbeForRead(a4, (unsigned int)(8 * v5), CurrentProcessWow64Process != 0 ? 1 : 4);
    v18 = PsGetCurrentProcessWow64Process(v17, v16);
    ProbeForWrite(a5, (unsigned int)(8 * v5), v18 != 0 ? 1 : 4);
    for ( i = 0LL; (_DWORD)i != (_DWORD)v5; i = (unsigned int)(i + 1) )
    {
      v23 = KernelMapVisualRelativePoint(
              a1,
              a2,
              (const struct VisualPoint *)&a4[8 * i],
              (struct VisualPoint *)&a5[8 * i]);
      if ( v23 < 0 )
      {
        v24 = 0;
        v25 = RtlNtStatusToDosError(v23);
        UserSetLastError(v25);
        goto LABEL_19;
      }
    }
    v24 = 1;
  }
LABEL_19:
  if ( !v24 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v11 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v30 = W32GetUserSessionState(v29, v28);
      LODWORD(v32) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v26,
        *(void **)(v30 + 70512),
        2u,
        2u,
        0xBu,
        &WPP_ca5208a502eb38524adf45b8c1e63f89_Traceguids,
        v32);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v20, v19, v21);
  return v24;
}
