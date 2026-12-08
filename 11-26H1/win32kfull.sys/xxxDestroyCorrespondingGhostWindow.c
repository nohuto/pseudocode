/*
 * XREFs of ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxDestroyCorrespondingGhostWindow(struct tagWND *a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ebp
  __int64 v8; // rax
  struct tagWND *v9; // rbx
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v5 = RemoveGhostProp(a1, a2);
  if ( !v5 )
  {
    v6 = RemoveFrostProp(a1, v4);
    if ( !v6 )
    {
      return v3;
    }
    v3 = 1;
    v7 = 1;
    goto LABEL_8;
  }
  v6 = 0LL;
  v3 = 1;
  if ( v5 != -1 )
  {
    v6 = v5;
  }
  v7 = 0;
  if ( v6 )
  {
LABEL_8:
    v8 = HMValidateHandleNoSecure(v6, 1);
    v9 = (struct tagWND *)v8;
    if ( v8 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v8);
      if ( (*(_WORD *)(*((_QWORD *)v9 + 5) + 42LL) & 0x2FFF) == 0x2AA )
      {
        if ( v7 )
        {
          RemoveFrostProp(v9, v10);
        }
        else
        {
          RemoveGhostProp(v9, v10);
        }
        xxxHideGhostWindow(v9, a1);
      }
      else
      {
        v3 = 0;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    }
  }
  return v3;
}
