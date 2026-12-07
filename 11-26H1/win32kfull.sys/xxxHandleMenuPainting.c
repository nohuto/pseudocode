/*
 * XREFs of ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 *     xxxBeginPaint
 *     xxxEndPaint
 *     xxxMenuDraw
 */

__int64 __fastcall xxxHandleMenuPainting(unsigned int **a1, struct tagMENU ***a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct tagMENU *v7; // rdx
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-78h] BYREF
  HDC v11[10]; // [rsp+30h] [rbp-68h] BYREF

  memset_0(v11, 0, 0x48uLL);
  v4 = (__int64)a2[2];
  if ( !v4 )
  {
    v4 = (__int64)**a2;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v4);
  xxxBeginPaint(a1, (__int64)v11, v5, v6);
  v7 = (struct tagMENU *)a2[2];
  if ( !v7 )
  {
    v7 = **a2;
  }
  xxxMenuDraw((Gre::Base *)v11[0], v7, (__int64)a1);
  xxxEndPaint((struct tagWND *)a1, (__int64 *)v11);
  return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
}
