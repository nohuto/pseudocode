/*
 * XREFs of ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 * Callers:
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMoveThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     xxxDoScrollMenu
 *     xxxEndScroll
 *     xxxSBTrackInit
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     GetScrollRequestCodeString
 *     WPP_RECORDER_AND_TRACE_SF_qqsdl
 *     xxxSendMessage
 *     xxxWindowEvent
 */

void __fastcall xxxDoScroll(struct tagWND *a1, struct tagWND *a2, unsigned __int16 a3, unsigned __int16 a4, int a5)
{
  unsigned __int16 v5; // r12
  __int64 v9; // rbx
  char v10; // si
  char v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-A8h]
  __int64 v19; // [rsp+28h] [rbp-A0h]
  __int64 v20; // [rsp+30h] [rbp-98h]
  __int64 v21; // [rsp+38h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[10]; // [rsp+78h] [rbp-50h] BYREF

  v5 = a4;
  v9 = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    GetScrollRequestCodeString(a3, a5);
    UserSessionState = W32GetUserSessionState(v13, v12, v14, v15);
    WPP_RECORDER_AND_TRACE_SF_qqsdl(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      v18,
      v19,
      v20,
      v21);
    v5 = a4;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a2);
  if ( a1 )
  {
    v9 = *(_QWORD *)a1;
  }
  xxxSendMessage(a2, (unsigned int)(a5 != 0) + 276, a3 | (v5 << 16), v9);
  xxxWindowEvent(0x800Eu, (__int64 *)a2, (a5 != 0) - 6, 0, 1);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
}
