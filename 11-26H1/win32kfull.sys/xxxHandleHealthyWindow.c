/*
 * XREFs of ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     xxxSetWindowPosAndBand
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 */

bool __fastcall xxxHandleHealthyWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  if ( GetGhostProp(a1, a2, a3, a4) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)a1);
    v5 = xxxDestroyCorrespondingGhostWindow(a1, v6, v7, v8);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  return v5 != 0;
}
