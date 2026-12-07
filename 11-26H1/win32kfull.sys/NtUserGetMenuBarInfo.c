/*
 * XREFs of NtUserGetMenuBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxGetMenuBarInfo
 */

BOOL NtUserGetMenuBarInfo(HWND WindowHandle, LONG idObject, LONG idItem, PMENUBARINFO pmbi)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rdi
  int MenuBarInfo; // ebx
  __int64 v14; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-70h] BYREF
  __int128 v20; // [rsp+58h] [rbp-60h] BYREF
  __int128 v21; // [rsp+68h] [rbp-50h]
  __int128 v22; // [rsp+78h] [rbp-40h]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd((__int64)WindowHandle);
  v12 = (__int64 *)v9;
  if ( v9 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
    ProbeForWrite(pmbi, 0x30uLL, 4u);
    LODWORD(v20) = pmbi->cbSize;
    MenuBarInfo = xxxGetMenuBarInfo(v12, (unsigned int)idObject, idItem, (__int64)&v20);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v14);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v12, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v20 + 4, (__int64)&v20 + 4, 0LL, (__int64)v12);
    }
    if ( MenuBarInfo )
    {
      DWORD1(v21) = 0;
      *((_QWORD *)&v22 + 1) = BYTE8(v22) & 3;
      *(_OWORD *)&pmbi->cbSize = v20;
      *(_OWORD *)&pmbi->rcBar.bottom = v21;
      *(_OWORD *)&pmbi->hwndMenu = v22;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
  }
  else
  {
    MenuBarInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return MenuBarInfo;
}
