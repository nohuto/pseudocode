/*
 * XREFs of xxxFlashEnabledPopup
 * Callers:
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     DWP_GetEnabledPopup
 *     xxxFlashWindow
 *     xxxMessageBeep
 */

__int64 __fastcall xxxFlashEnabledPopup(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *EnabledPopup; // rax
  struct tagWND *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  unsigned __int16 *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 22116) & 1) == 0 )
  {
    EnabledPopup = DWP_GetEnabledPopup(a1);
    v6 = EnabledPopup;
    if ( EnabledPopup )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)EnabledPopup);
      v11 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 21040) + 4984LL) >> 3;
      v12 = (unsigned __int16 *)UPDWORDPointer(8196LL);
      xxxFlashWindow(v6, (*v12 << 16) | 3u, v11, v13);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  return xxxMessageBeep(0);
}
