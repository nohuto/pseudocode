/*
 * XREFs of NtUserSetLayeredWindowAttributes
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _SetLayeredWindowAttributes
 *     UserSetLastError
 *     UserSetLastStatus
 *     WindowHasShadow
 *     zzzUpdateShadowAlpha
 */

BOOL NtUserSetLayeredWindowAttributes(HWND WindowHandle, COLORREF Key, BYTE Alpha, ULONG Flags)
{
  __int64 v8; // rbx
  ULONG_PTR v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  BOOL v12; // edi
  struct tagWND *v13; // rsi
  NTSTATUS v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v21; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd((__int64)WindowHandle);
  v12 = 0;
  v13 = (struct tagWND *)v9;
  if ( !v9 )
  {
    goto LABEL_10;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v8 + 448);
  *(_QWORD *)(v8 + 448) = BugCheckParameter3;
  BugCheckParameter3[1] = v9;
  HMLockObject(v9);
  if ( (Flags & 0xFFFFFFFC) != 0
    || (unsigned int)IsWindowDesktopComposed((__int64)v13) && (*(_DWORD *)(*((_QWORD *)v13 + 5) + 232LL) & 2) != 0 )
  {
    UserSetLastError(87);
    goto LABEL_12;
  }
  v14 = SetLayeredWindowAttributes(v13, Key, Alpha, Flags);
  if ( v14 < 0 )
  {
    UserSetLastStatus(v14, 1);
LABEL_12:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v21);
    goto LABEL_10;
  }
  if ( (Flags & 2) != 0 && (unsigned int)WindowHasShadow(v13, v15, v16, v17) )
  {
    zzzUpdateShadowAlpha(v13, v15, v18, v19);
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  v12 = 1;
LABEL_10:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
