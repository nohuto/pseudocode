/*
 * XREFs of NtUserRedrawWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     xxxRedrawWindow
 */

BOOL NtUserRedrawWindow(HWND WindowHandle, const PRECT lprcUpdate, HRGN hrgnUpdate, ULONG Flags)
{
  int v8; // esi
  __int128 *v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagWND *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-88h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-78h] BYREF
  __int128 *v19; // [rsp+50h] [rbp-68h]
  __int128 v20; // [rsp+60h] [rbp-58h] BYREF

  v20 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v10 = EnterCrit(0LL, 0LL);
  if ( WindowHandle )
  {
    v13 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v13 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v13 = 0LL;
  }
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, v10, (__int64)v13);
  if ( lprcUpdate )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, lprcUpdate, 0x10uLL);
    v20 = Destination;
    v9 = &v20;
    v19 = &v20;
  }
  if ( (Flags & 0xFFFFF000) != 0 )
  {
    UserSetLastError(1004);
  }
  else
  {
    v15 = Flags;
    LODWORD(v15) = Flags | 0x10000;
    if ( v13 )
    {
      v15 = Flags;
    }
    v8 = xxxRedrawWindow(v13, (__int64)v9, (__int64)hrgnUpdate, v15);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
LABEL_13:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v8;
}
