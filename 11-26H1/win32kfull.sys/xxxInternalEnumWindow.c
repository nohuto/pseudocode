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
  struct tagBWL *v8; // rdi
  unsigned int v9; // esi
  _QWORD *i; // rbx
  __int64 v11; // rbp
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  result = BuildHwndList(a1, a4, 0LL, 1);
  v8 = result;
  if ( result )
  {
    v9 = 1;
    for ( i = (_QWORD *)((char *)result + 32); *i != 1LL; ++i )
    {
      v11 = HMValidateHandleNoSecure(*i, 1);
      if ( v11 )
      {
        v12 = PtiCurrent();
        Win32HM_LockIntoThread<0>((__int64)v12, v11, BugCheckParameter3);
        v9 = a2(v11, a3);
        if ( !v9 )
        {
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
          break;
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
      }
    }
    FreeHwndList(v8, v7);
    return (struct tagBWL *)v9;
  }
  return result;
}
