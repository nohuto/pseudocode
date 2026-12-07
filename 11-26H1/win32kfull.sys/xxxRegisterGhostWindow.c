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
  __int64 v10; // r8
  __int64 v11; // r9
  struct tagTHREADINFO **v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v38[3]; // [rsp+30h] [rbp-18h] BYREF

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
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v38, v7);
    if ( !_ShouldGhostWindow(v8) )
    {
      goto LABEL_21;
    }
    if ( GetGhostProp(v8, v9, v10, v11) != -1 )
    {
      goto LABEL_21;
    }
    if ( !IsHungWindow((const struct tagTHREADINFO **)v8, v9, v10, v11) )
    {
      goto LABEL_21;
    }
    v12 = (struct tagTHREADINFO **)HMValidateHandleNoSecure((int)a1, 1);
    if ( !v12 || v12[2] != PtiCurrent() || !IsGhostWindowClass((const struct tagWND *)v12, v9, v10, v11) )
    {
      goto LABEL_21;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v12);
    if ( (unsigned int)SetGhostProp((struct tagWND *)v12, a2, v13, v14) )
    {
      if ( (unsigned int)SetGhostProp(v8, a1, v16, v17) )
      {
        SetGhostFNID((struct tagWND *)v12, 1);
        xxxShowGhostWindow((struct tagWND *)v12, v8, v21);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v12)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v8)
          && (HWND)GetGhostProp((const struct tagWND *)v12, v22, v23, v24) == a2
          && (HWND)GetGhostProp(v8, v25, v26, v27) == a1 )
        {
          v6 = 1;
          goto LABEL_20;
        }
        SetGhostFNID((struct tagWND *)v12, 0);
        if ( (HWND)GetGhostProp(v8, v28, v29, v30) == a1 )
        {
          RemoveGhostProp(v8, v31, v32, v33);
        }
        xxxHideGhostWindow((struct tagWND *)v12, v8);
      }
      RemoveGhostProp((struct tagWND *)v12, v18, v19, v20);
    }
LABEL_20:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
    if ( v6 )
    {
LABEL_23:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v38, v9);
      return v6;
    }
LABEL_21:
    if ( GetGhostProp(v8, v9, v10, v11) == -1 )
    {
      RemoveGhostProp(v8, v9, v34, v35);
    }
    goto LABEL_23;
  }
  return v6;
}
