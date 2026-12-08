/*
 * XREFs of _anonymous_namespace_::OnForegroundWindowChanged
 * Callers:
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall anonymous_namespace_::OnForegroundWindowChanged(__int64 *a1, __int64 *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  __int64 v5; // rbx
  char v6; // bp
  char v7; // r12
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 UserSessionState; // rax
  __int64 result; // rax

  v4 = WPP_GLOBAL_Control;
  v5 = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = 0LL;
    if ( a2 )
    {
      v8 = *a2;
    }
    v9 = 0LL;
    if ( a1 )
    {
      v9 = *a1;
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0xCu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v9,
      v8);
  }
  if ( a1 )
  {
    GroupedProcessForegroundBoost::ApplyDeBoost((__int64)a1);
    tagWND::ComputeDominantState((__int64)a1);
  }
  if ( a2 )
  {
    GroupedProcessForegroundBoost::ApplyBoost((__int64)a2);
    tagWND::ComputeDominantState((__int64)a2);
    v5 = *a2;
  }
  result = W32GetUserSessionState(v4, a2);
  *(_QWORD *)(*(_QWORD *)(result + 21040) + 7648LL) = v5;
  return result;
}
