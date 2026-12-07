/*
 * XREFs of _anonymous_namespace_::OnForegroundWindowChanged
 * Callers:
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall anonymous_namespace_::OnForegroundWindowChanged(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  __int64 v7; // rbx
  char v8; // bp
  char v9; // r12
  __int64 v10; // r15
  __int64 v11; // r14
  __int64 UserSessionState; // rax
  __int64 result; // rax

  v6 = WPP_GLOBAL_Control;
  v7 = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = 0LL;
    if ( a2 )
    {
      v10 = *a2;
    }
    v11 = 0LL;
    if ( a1 )
    {
      v11 = *a1;
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0xCu,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v11,
      v10);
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
    v7 = *a2;
  }
  result = W32GetUserSessionState(v6, a2, a3, a4);
  *(_QWORD *)(*(_QWORD *)(result + 21040) + 7648LL) = v7;
  return result;
}
