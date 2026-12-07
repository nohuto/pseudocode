/*
 * XREFs of xxxDW_DestroyOwnedWindows
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmAsyncOwnerChange
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxDW_DestroyOwnedWindows(__int64 a1)
{
  __int64 *v2; // r14
  __int64 result; // rax
  __int64 v4; // rsi
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *i; // rbx
  __int64 v11; // rbx
  void *v12; // rax
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 816LL);
  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    result = *(_QWORD *)(result + 8);
    v4 = *(_QWORD *)(result + 24);
    if ( v4 )
    {
      v5 = PtiCurrent();
      BugCheckParameter3[0] = *((_QWORD *)v5 + 56);
      *((_QWORD *)v5 + 56) = BugCheckParameter3;
      BugCheckParameter3[1] = v4;
      HMLockObject(v4);
LABEL_4:
      for ( i = *(__int64 **)(v4 + 112); i; i = (__int64 *)i[11] )
      {
        if ( i[15] == a1 )
        {
          if ( (**(_DWORD **)(W32GetUserSessionState(v7, v6, v8, v9) + 21040) & 4) == 0
            || (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 520LL), 0, 0) & 1) != 0
            || i != v2 )
          {
            if ( (*(_WORD *)(i[5] + 42) & 0x2FFF) == 0x2AA || !(unsigned int)xxxDestroyWindow((struct tagWND *)i) )
            {
              *(_QWORD *)(i[5] + 64) = 0LL;
              HMAssignmentUnlock((__int64)(i + 15));
              if ( (unsigned int)IsWindowDesktopComposed((__int64)i) )
              {
                v11 = *i;
                v12 = (void *)ReferenceDwmApiPort(v7, v6);
                DwmAsyncOwnerChange(v12, v11, 0LL);
              }
            }
            goto LABEL_4;
          }
          *(_QWORD *)(i[5] + 64) = 0LL;
          HMAssignmentUnlock((__int64)(i + 15));
        }
      }
      return Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
    }
  }
  return result;
}
