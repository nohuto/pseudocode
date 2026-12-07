/*
 * XREFs of xxxUserResetDisplayDevice
 * Callers:
 *     PowerOnGdi
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     xxxRedrawWindow
 */

__int64 __fastcall xxxUserResetDisplayDevice(int a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v13; // r8
  __int64 UserSessionState; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(result + 20312) )
  {
    EtwTracexxxUserResetDisplayDeviceBegin(0xFFFFFFFFLL);
    *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20344) = 0LL;
    v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 21040);
    v11 = *(_DWORD *)(v10 + 4964);
    UserSessionState = W32GetUserSessionState(v10, v12, v13);
    zzzInternalSetCursorPos(*(unsigned int *)(*(_QWORD *)(UserSessionState + 21040) + 4960LL), v11, 2LL, 1LL);
    LOBYTE(v15) = 1;
    SetPointerInternal(v15, 6LL, v16, v17);
    v21 = W32GetUserSessionState(v19, v18, v20);
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
      BugCheckParameter3,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 20312) + 8LL) + 24LL));
    v25 = W32GetUserSessionState(v23, v22, v24);
    xxxRedrawWindow(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v25 + 20312) + 8LL) + 24LL), 0LL, 0LL, 645LL);
    EtwTracexxxUserResetDisplayDeviceEnd(0xFFFFFFFFLL);
    return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v26);
  }
  return result;
}
