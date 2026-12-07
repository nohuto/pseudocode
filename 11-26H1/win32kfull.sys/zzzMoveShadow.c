/*
 * XREFs of zzzMoveShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     zzzUpdateLayeredWindow
 */

struct tagSHADOW *__fastcall zzzMoveShadow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagSHADOW *result; // rax
  struct tagSHADOW *v6; // rbx
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  struct tagPOINT v9; // [rsp+78h] [rbp+10h] BYREF

  result = FindShadow(a1, a2, a3, a4);
  v6 = result;
  if ( result )
  {
    v9 = *(struct tagPOINT *)(*((_QWORD *)a1 + 5) + 88LL);
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *((_QWORD *)result + 1));
    zzzUpdateLayeredWindow(*((struct tagWND **)v6 + 1), 0LL, &v9, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL);
    return (struct tagSHADOW *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(
                                 (__int64 *)BugCheckParameter3,
                                 v7);
  }
  return result;
}
