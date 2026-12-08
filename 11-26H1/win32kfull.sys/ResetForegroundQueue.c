/*
 * XREFs of ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ClearForegroundQueue
 * Callees:
 *     _anonymous_namespace_::OnForegroundWindowChanged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall ResetForegroundQueue(__int64 a1, __int64 a2)
{
  char v2; // r14
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 *v5; // rbx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // si
  char v8; // bp
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax

  v2 = a1;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056);
  if ( v4 )
  {
    v5 = *(__int64 **)(v4 + 144);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = WPP_GLOBAL_Control;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x59u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  if ( (v2 & 1) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v6, v3) + 20064) = v4;
  }
  *(_QWORD *)(W32GetUserSessionState(v6, v3) + 20056) = 0LL;
  result = W32GetUserSessionState(v11, v10);
  *(_DWORD *)(result + 17324) = 0;
  if ( v5 )
  {
    return anonymous_namespace_::OnForegroundWindowChanged(v5, 0LL);
  }
  return result;
}
