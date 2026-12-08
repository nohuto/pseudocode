/*
 * XREFs of ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxHandleDestroyGhostWindow(struct tagWND *a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  struct tagWND *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = RemoveGhostProp(a1, a2);
  if ( !v4 )
  {
    v4 = RemoveFrostProp(a1, v5);
    if ( !v4 )
    {
      return 0LL;
    }
    v3 = 1;
  }
  v6 = HMValidateHandleNoSecure(v4, 1);
  v7 = (struct tagWND *)v6;
  if ( v6 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v6);
    if ( v3 )
    {
      RemoveFrostProp(v7, v8);
    }
    else
    {
      RemoveGhostProp(v7, v8);
    }
    xxxHideGhostWindow(a1, v7);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  return 0LL;
}
