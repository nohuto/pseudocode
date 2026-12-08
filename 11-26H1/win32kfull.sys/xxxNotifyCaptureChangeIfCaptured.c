/*
 * XREFs of ?xxxNotifyCaptureChangeIfCaptured@@YAH_KPEAUtagWND@@H@Z
 * Callers:
 *     xxxProcessDelegateCapturedPointers
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall xxxNotifyCaptureChangeIfCaptured(__int64 a1, struct tagWND *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 *v9; // rbx
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v12[112]; // [rsp+40h] [rbp-88h] BYREF

  memset_0(v12, 0, sizeof(v12));
  UserSessionState = W32GetUserSessionState(v4, v3);
  v6 = CTouchProcessor::NotifyCaptureChangedIfCaptured(*(_QWORD *)(UserSessionState + 3248), a1, (__int64)v12);
  v7 = 0;
  if ( !v6 )
  {
    return 1LL;
  }
  v9 = *(__int64 **)(v6 + 80);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v9);
  LOBYTE(v7) = xxxSendPointerMessageWorker((__int64)v9, 588LL, a1, *v9, 0LL, 183) != 0;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
  return v7;
}
