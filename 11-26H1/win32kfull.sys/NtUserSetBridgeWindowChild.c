/*
 * XREFs of NtUserSetBridgeWindowChild
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     ValidateHwndIAM
 *     xxxSetBridgeWindowChild
 */

__int64 __fastcall NtUserSetBridgeWindowChild(__int64 a1, __int64 a2)
{
  int v4; // ebx
  const struct tagTHREADINFO *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  int v10; // ecx
  struct tagWND *v11; // rsi
  __int64 v12; // rax
  struct tagWND *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v21[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 27988);
  EnterCrit(0LL, 0LL);
  v5 = PtiCurrent();
  LOBYTE(v9) = IAMThreadAccessGranted(v5, v6, v7, v8);
  if ( !v9 )
  {
    v10 = 5;
LABEL_12:
    UserSetLastError(v10);
    goto LABEL_13;
  }
  v11 = (struct tagWND *)ValidateHwndIAM(a1);
  if ( !v11
    || (v12 = ValidateHwndIAM(a2), (v13 = (struct tagWND *)v12) == 0LL)
    || (*(_BYTE *)(*(_QWORD *)(v12 + 40) + 232LL) & 0x40) == 0
    || !IsTopLevelWindow(v12)
    || !IsTopLevelWindow((__int64)v11)
    || (v14 = *((_QWORD *)v11 + 5), (*(_BYTE *)(v14 + 232) & 0x40) != 0)
    || (*(_BYTE *)(v14 + 31) & 8) != 0 )
  {
    v10 = 87;
    goto LABEL_12;
  }
  Win32HM_LockIntoThread<0>((__int64)v5, (__int64)v11, v21);
  Win32HM_LockIntoThread<0>((__int64)v5, (__int64)v13, BugCheckParameter3);
  v4 = xxxSetBridgeWindowChild(v11, v13);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v21, v16);
LABEL_13:
  UserSessionSwitchLeaveCrit(v18, v17);
  return v4;
}
