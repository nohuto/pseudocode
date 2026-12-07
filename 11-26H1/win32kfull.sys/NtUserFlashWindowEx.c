/*
 * XREFs of NtUserFlashWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     xxxFlashWindow
 */

BOOL NtUserFlashWindowEx(PFLASHWINFO pfwi)
{
  int v2; // ebx
  int v3; // eax
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  HWND Destination[2]; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+60h] [rbp-18h]
  struct tagWND *v14; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  *(_OWORD *)Destination = 0LL;
  v13 = 0LL;
  RtlCopyFromUser(Destination, pfwi, 0x20uLL);
  *(_OWORD *)BugCheckParameter3 = *(_OWORD *)Destination;
  v11 = v13;
  LOBYTE(v3) = ValidateHWNDND((__int64)Destination[1], &v14);
  if ( v3 && LODWORD(Destination[0]) == 32 && (v13 & 0xFFFFFFF0) == 0 )
  {
    v4 = PtiCurrent();
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v4, (__int64)v14);
    v2 = xxxFlashWindow(v14, (unsigned __int16)v13 | (WORD2(v13) << 16), DWORD2(v13), v5);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v2;
}
