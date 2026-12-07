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

__int64 __fastcall xxxHandleDestroyGhostWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  struct tagWND *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = RemoveGhostProp(a1, a2, a3, a4);
  if ( !v6 )
  {
    v6 = RemoveFrostProp(a1, v7, v8, v9);
    if ( !v6 )
    {
      return 0LL;
    }
    v5 = 1;
  }
  v10 = HMValidateHandleNoSecure(v6, 1);
  v11 = (struct tagWND *)v10;
  if ( v10 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v10);
    if ( v5 )
    {
      RemoveFrostProp(v11, v12, v13, v14);
    }
    else
    {
      RemoveGhostProp(v11, v12, v13, v14);
    }
    xxxHideGhostWindow(a1, v11);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  }
  return 0LL;
}
