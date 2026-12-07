/*
 * XREFs of NtUserSetWindowPlacement
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSetWindowPlacement
 */

BOOL NtUserSetWindowPlacement(HWND WindowHandle, const WINDOWPLACEMENT *lpwndpl)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rsi
  int v9; // edi
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v13[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]
  LONG bottom; // [rsp+68h] [rbp-10h]

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = (struct tagWND *)v5;
  v9 = 0;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v6 = *(_WORD *)(v7 + 42) & 0x2FFF;
    if ( (_DWORD)v6 != 669 && (_DWORD)v6 != 671 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
      if ( (unsigned __int64)lpwndpl >= MmUserProbeAddress )
      {
        lpwndpl = (const WINDOWPLACEMENT *)MmUserProbeAddress;
      }
      v13[0] = *(_OWORD *)&lpwndpl->length;
      v13[1] = *(_OWORD *)&lpwndpl->ptMinPosition.y;
      v14 = *(_QWORD *)&lpwndpl->rcNormalPosition.top;
      bottom = lpwndpl->rcNormalPosition.bottom;
      if ( LODWORD(v13[0]) == 44 || *(_WORD *)(v4 + 664) < 0x400u )
      {
        v9 = xxxSetWindowPlacement(v8, (__int64)v13);
      }
      else
      {
        UserSetLastError(87);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
