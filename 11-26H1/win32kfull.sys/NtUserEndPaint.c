/*
 * XREFs of NtUserEndPaint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     SetLastNtError
 *     xxxEndPaint
 */

BOOL NtUserEndPaint(HWND WindowHandle, const PAINTSTRUCT *lpPaint)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  struct tagWND *v6; // r14
  int v7; // edi
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v11[4]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+80h] [rbp-18h]

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v6 = (struct tagWND *)v5;
  v7 = 0;
  if ( v5 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
    if ( (unsigned __int64)lpPaint >= MmUserProbeAddress )
    {
      lpPaint = (const PAINTSTRUCT *)MmUserProbeAddress;
    }
    v11[0] = *(_OWORD *)&lpPaint->hdc;
    v11[1] = *(_OWORD *)&lpPaint->rcPaint.top;
    v11[2] = *(_OWORD *)&lpPaint->fIncUpdate;
    v11[3] = *(_OWORD *)&lpPaint->rgbReserved[12];
    v12 = *(_QWORD *)&lpPaint->rgbReserved[28];
    v7 = xxxEndPaint(v6, (__int64 *)v11);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  UserSessionSwitchLeaveCrit();
  return v7;
}
