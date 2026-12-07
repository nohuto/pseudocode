/*
 * XREFs of xxxMNSetCapture
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNEndMenuStateInternal
 *     xxxMNKeyDown
 *     xxxMNStartMenu
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     xxxWindowEvent
 */

void __fastcall xxxMNSetCapture(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = PtiCurrent();
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
    BugCheckParameter3,
    *(_QWORD *)(**(_QWORD **)a1 + 8LL));
  xxxCapture(v4, *(struct tagWND **)(**(_QWORD **)a1 + 8LL), 4LL, v5);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v6);
  v7 = *((_QWORD *)v4 + 58);
  *(_DWORD *)(v7 + 556) |= 0x100000u;
  *(_DWORD *)(a2 + 8) |= 0x40000u;
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v8, v9, v10) + 20056) )
  {
    v16 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 20056);
    if ( *(_QWORD *)(v16 + 136) )
    {
      v20 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 20056);
      if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v20 + 136) + 16LL) == v4 )
      {
        UserSessionState = W32GetUserSessionState(v20, v19, v21, v22);
        xxxWindowEvent(0x80000004, *(__int64 **)(*(_QWORD *)(UserSessionState + 20056) + 136LL), 0, 1u, 33);
      }
    }
  }
}
