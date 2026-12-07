/*
 * XREFs of NtUserTrackPopupMenuEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLockAlways@UtagMENU@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 *     xxxTrackPopupMenuEx
 */

BOOL NtUserTrackPopupMenuEx(HMENU MenuHandle, ULONG Flags, LONG x, LONG y, HWND WindowHandle, LPTPMPARAMS lptpm)
{
  __int128 *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // edi
  __int64 v14; // rax
  __int64 v15; // r14
  struct tagTHREADINFO *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v21[4]; // [rsp+40h] [rbp-98h] BYREF
  ULONG_PTR v22[2]; // [rsp+60h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-68h] BYREF
  __int128 v24; // [rsp+80h] [rbp-58h] BYREF
  int v25; // [rsp+90h] [rbp-48h]

  v10 = (__int128 *)lptpm;
  v24 = 0LL;
  v25 = 0;
  EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v21, v11);
  if ( (Flags & 0xFFFE0200) != 0 )
  {
    UserSetLastError(1004);
    v13 = 0;
  }
  else
  {
    v14 = ValidateHmenu((__int64)MenuHandle, 1LL);
    v13 = 0;
    v21[2] = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v21, v14);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v21) )
    {
      v15 = ValidateHwnd((__int64)WindowHandle);
      if ( v15 )
      {
        v16 = PtiCurrent();
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v16, v15);
        Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v22, (__int64)v16, (__int64)v21);
        if ( lptpm )
        {
          if ( (unsigned __int64)lptpm >= MmUserProbeAddress )
          {
            v10 = (__int128 *)MmUserProbeAddress;
          }
          v24 = *v10;
          v25 = *((_DWORD *)v10 + 4);
          v10 = &v24;
          v21[3] = &v24;
        }
        v13 = xxxTrackPopupMenuEx(v21, Flags, x, y, v15, (__int64)v10);
        Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v22);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v21, v12);
  UserSessionSwitchLeaveCrit(v19, v18);
  return v13;
}
