/*
 * XREFs of NtUserGetMenuItemRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLockAlways@UtagMENU@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     __security_check_cookie
 *     RtlCopyToUser
 *     SetLastNtError
 *     xxxGetMenuItemRect
 */

BOOL NtUserGetMenuItemRect(HWND WindowHandle, HMENU MenuHandle, ULONG MenuIndex, PRECT MenuRect)
{
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  int MenuItemRect; // edi
  __int64 v13; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v19[3]; // [rsp+30h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-50h] BYREF
  __int128 Source; // [rsp+68h] [rbp-40h] BYREF

  Source = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  if ( !WindowHandle || (WindowHandle = (HWND)ValidateHwnd((__int64)WindowHandle)) != 0LL )
  {
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, v8, (__int64)WindowHandle);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v19, v9);
    v10 = ValidateHmenu((__int64)MenuHandle, 1LL);
    v19[2] = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v19, v10);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v19) )
    {
      MenuItemRect = 0;
    }
    else
    {
      Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v21, v8, (__int64)v19);
      MenuItemRect = xxxGetMenuItemRect((__int64)WindowHandle, v19, MenuIndex, (__int64)&Source);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v13);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)WindowHandle, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&Source, (__int64)&Source, 0LL, (__int64)WindowHandle);
      }
      RtlCopyToUser(MenuRect, &Source, 0x10uLL);
      Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v21);
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v19, v11);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
  }
  else
  {
    MenuItemRect = 0;
  }
  UserSessionSwitchLeaveCrit(v17, v16);
  return MenuItemRect;
}
