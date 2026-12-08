/*
 * XREFs of ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callers:
 *     NtUserRegisterSiblingFrostWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetGhostFNID@@YAHPEAUtagWND@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall xxxRegisterSiblingFrostWindow(HWND a1, HWND a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  struct tagWND *v8; // rsi
  __int64 v9; // rdx
  struct tagTHREADINFO **v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v19[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  if ( !(unsigned int)IsCurrentProcessDwm((__int64)a1, (__int64)a2, a3, a4) )
  {
    UserSetLastError(5);
    return v6;
  }
  v7 = HMValidateHandleNoSecure((int)a2, 1);
  v8 = (struct tagWND *)v7;
  if ( v7 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v19, v7);
    if ( !(unsigned int)_ShouldFrostSiblingWindow(v8) )
    {
      goto LABEL_19;
    }
    v10 = (struct tagTHREADINFO **)HMValidateHandleNoSecure((int)a1, 1);
    if ( !v10 || v10[2] != PtiCurrent() || !IsGhostWindowClass((const struct tagWND *)v10, v9) )
    {
      goto LABEL_19;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v10);
    if ( (unsigned int)SetFrostProp((struct tagWND *)v10, (__int64)a2) )
    {
      if ( (unsigned int)SetFrostProp(v8, (__int64)a1) )
      {
        SetGhostFNID((struct tagWND *)v10, 1);
        xxxShowGhostWindow((struct tagWND *)v10, v8);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v10)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v8)
          && (HWND)GetFrostProp((const struct tagWND *)v10, v13) == a2
          && (HWND)GetFrostProp(v8, v14) == a1 )
        {
          v6 = 1;
          goto LABEL_18;
        }
        SetGhostFNID((struct tagWND *)v10, 0);
        if ( (HWND)GetFrostProp(v8, v15) == a1 )
        {
          RemoveFrostProp(v8, v16);
        }
        xxxHideGhostWindow((struct tagWND *)v10, v8);
      }
      RemoveFrostProp((struct tagWND *)v10, v12);
    }
LABEL_18:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
LABEL_19:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v19, v9);
  }
  return v6;
}
