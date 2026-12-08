/*
 * XREFs of NtUserPaintMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxDesktopPaintCallback
 */

_BOOL8 __fastcall NtUserPaintMonitor(__int64 a1, Gre::Base *a2, volatile void *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r14
  BOOL v9; // esi
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int128 v14; // [rsp+28h] [rbp-50h] BYREF
  RECT v15; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT BugCheckParameter3; // [rsp+60h] [rbp-18h] BYREF

  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v15 = (RECT)*UmpDetail::ReadFromUser<tagRECT>(&BugCheckParameter3, a3);
  v8 = ValidateHmonitor(a1);
  v9 = 0;
  if ( v8 )
  {
    v10 = PtiCurrent();
    v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 61) + 8LL) + 24LL);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(&BugCheckParameter3, (__int64)v10, v11);
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v16, (__int64)v10, v8);
    v14 = (unsigned __int64)v11;
    v9 = xxxDesktopPaintCallback(v8, a2, &v15, (__int64)&v14);
    Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v16);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3.left, v12);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
