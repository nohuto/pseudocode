/*
 * XREFs of NtUserGetComboBoxInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 *     SetLastNtError
 *     xxxGetComboBoxInfo
 */

BOOL NtUserGetComboBoxInfo(HWND WindowHandleCombo, PCOMBOBOXINFO pcbi)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _SLIST_HEADER **v8; // rdi
  int ComboBoxInfo; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v11; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+48h] [rbp-70h] BYREF
  __int128 v17; // [rsp+60h] [rbp-58h] BYREF
  _OWORD v18[3]; // [rsp+70h] [rbp-48h] BYREF

  memset_0(&v17, 0, 0x40uLL);
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandleCombo);
  v8 = (_SLIST_HEADER **)v5;
  if ( v5 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(pcbi, 0x40uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    LODWORD(v17) = pcbi->cbSize;
    ComboBoxInfo = xxxGetComboBoxInfo(v8, (__int64)&v17);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v11);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v8, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)v18 + 4, (__int64)v18 + 4, 0LL, (__int64)v8);
      TransformRectBetweenCoordinateSpaces((__int64)&v17 + 4, (__int64)&v17 + 4, 0LL, (__int64)v8);
    }
    if ( ComboBoxInfo )
    {
      *(_OWORD *)&pcbi->cbSize = v17;
      *(_OWORD *)&pcbi->rcItem.bottom = v18[0];
      *(_OWORD *)&pcbi->rcButton.bottom = v18[1];
      *(_OWORD *)&pcbi->hwndItem = v18[2];
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
  }
  else
  {
    ComboBoxInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return ComboBoxInfo;
}
