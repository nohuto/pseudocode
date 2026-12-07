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

__int64 __fastcall ResetForegroundQueue(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // rbx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // si
  char v12; // bp
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  __int64 v19; // r8
  __int64 v20; // r9

  v4 = a1;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
  if ( v6 )
  {
    v9 = *(__int64 **)(v6 + 144);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = WPP_GLOBAL_Control;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70528),
      4u,
      2u,
      0x59u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  if ( (v4 & 1) != 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v10, v5, v7, v8) + 20064) = v6;
  }
  *(_QWORD *)(W32GetUserSessionState(v10, v5, v7, v8) + 20056) = 0LL;
  result = W32GetUserSessionState(v15, v14, v16, v17);
  *(_DWORD *)(result + 17324) = 0;
  if ( v9 )
  {
    return anonymous_namespace_::OnForegroundWindowChanged(v9, 0LL, v19, v20);
  }
  return result;
}
