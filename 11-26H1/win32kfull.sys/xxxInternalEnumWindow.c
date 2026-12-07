/*
 * XREFs of xxxInternalEnumWindow
 * Callers:
 *     xxxHelpLoop
 *     xxxSetClassIcon
 *     xxxTurnOffCompositing
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

struct tagBWL *__fastcall xxxInternalEnumWindow(
        struct tagWND *a1,
        __int64 (__fastcall *a2)(__int64, __int64),
        __int64 a3,
        unsigned int a4)
{
  struct tagBWL *result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagBWL *v10; // rdi
  unsigned int v11; // esi
  _QWORD *i; // rbx
  __int64 v13; // rbp
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  result = BuildHwndList(a1, a4, 0LL, 1LL);
  v10 = result;
  if ( result )
  {
    v11 = 1;
    for ( i = (_QWORD *)((char *)result + 32); *i != 1LL; ++i )
    {
      v13 = HMValidateHandleNoSecure(*i, 1);
      if ( v13 )
      {
        v14 = PtiCurrent();
        Win32HM_LockIntoThread<0>((__int64)v14, v13, BugCheckParameter3);
        v11 = a2(v13, a3);
        if ( !v11 )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
          break;
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
      }
    }
    FreeHwndList(v10, v7, v8, v9);
    return (struct tagBWL *)v11;
  }
  return result;
}
