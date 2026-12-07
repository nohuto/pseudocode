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

__int64 __fastcall xxxDestroyCorrespondingGhostWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  int v11; // ebp
  __int64 v12; // rax
  struct tagWND *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v7 = RemoveGhostProp(a1, a2, a3, a4);
  if ( !v7 )
  {
    v10 = RemoveFrostProp(a1, v6, v8, v9);
    if ( !v10 )
    {
      return v5;
    }
    v5 = 1;
    v11 = 1;
    goto LABEL_8;
  }
  v10 = 0LL;
  v5 = 1;
  if ( v7 != -1 )
  {
    v10 = v7;
  }
  v11 = 0;
  if ( v10 )
  {
LABEL_8:
    v12 = HMValidateHandleNoSecure(v10, 1);
    v13 = (struct tagWND *)v12;
    if ( v12 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v12);
      if ( (*(_WORD *)(*((_QWORD *)v13 + 5) + 42LL) & 0x2FFF) == 0x2AA )
      {
        if ( v11 )
        {
          RemoveFrostProp(v13, v14, v15, v16);
        }
        else
        {
          RemoveGhostProp(v13, v14, v15, v16);
        }
        xxxHideGhostWindow(v13, a1);
      }
      else
      {
        v5 = 0;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  return v5;
}
