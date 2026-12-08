/*
 * XREFs of ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callers:
 *     NtUserRegisterGhostWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?SetGhostFNID@@YAHPEAUtagWND@@H@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall xxxRegisterGhostWindow(HWND a1, HWND a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // esi
  __int64 v7; // rax
  const struct tagWND *v8; // rbx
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
  v8 = (const struct tagWND *)v7;
  if ( v7 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v19, v7);
    if ( !_ShouldGhostWindow(v8) )
    {
      goto LABEL_21;
    }
    if ( GetGhostProp(v8, v9) != -1 )
    {
      goto LABEL_21;
    }
    if ( !IsHungWindow((const struct tagTHREADINFO **)v8, v9) )
    {
      goto LABEL_21;
    }
    v10 = (struct tagTHREADINFO **)HMValidateHandleNoSecure((int)a1, 1);
    if ( !v10 || v10[2] != PtiCurrent() || !IsGhostWindowClass((const struct tagWND *)v10, v9) )
    {
      goto LABEL_21;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v10);
    if ( (unsigned int)SetGhostProp((struct tagWND *)v10, a2) )
    {
      if ( (unsigned int)SetGhostProp(v8, a1) )
      {
        SetGhostFNID((struct tagWND *)v10, 1);
        xxxShowGhostWindow((struct tagWND *)v10, v8);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v10)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v8)
          && (HWND)GetGhostProp((const struct tagWND *)v10, v13) == a2
          && (HWND)GetGhostProp(v8, v14) == a1 )
        {
          v6 = 1;
          goto LABEL_20;
        }
        SetGhostFNID((struct tagWND *)v10, 0);
        if ( (HWND)GetGhostProp(v8, v15) == a1 )
        {
          RemoveGhostProp(v8, v16);
        }
        xxxHideGhostWindow((struct tagWND *)v10, v8);
      }
      RemoveGhostProp((struct tagWND *)v10, v12);
    }
LABEL_20:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    if ( v6 )
    {
LABEL_23:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v19, v9);
      return v6;
    }
LABEL_21:
    if ( GetGhostProp(v8, v9) == -1 )
    {
      RemoveGhostProp(v8, v9);
    }
    goto LABEL_23;
  }
  return v6;
}
