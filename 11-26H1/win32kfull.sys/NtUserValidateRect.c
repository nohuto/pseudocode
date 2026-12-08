/*
 * XREFs of NtUserValidateRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxValidateRect
 */

BOOL NtUserValidateRect(HWND WindowHandle, const RECT *Rect)
{
  int v4; // edi
  __int128 *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  struct tagRECT BugCheckParameter3; // [rsp+30h] [rbp-48h] BYREF
  __int128 *v12; // [rsp+40h] [rbp-38h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF

  v13 = 0LL;
  v4 = 0;
  v5 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( Rect )
  {
    v13 = *UmpDetail::ReadFromUser<tagRECT>(&BugCheckParameter3, (volatile void *)Rect);
    v5 = &v13;
    v12 = &v13;
  }
  if ( !WindowHandle )
  {
    v8 = 0LL;
LABEL_7:
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&BugCheckParameter3, v8);
    v4 = xxxValidateRect(v8, (__int64)v5);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3.left, v9);
    goto LABEL_8;
  }
  v8 = ValidateHwnd((__int64)WindowHandle);
  if ( v8 )
  {
    goto LABEL_7;
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
