/*
 * XREFs of NtUserCalcMenuBar
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     UserSetLastError
 *     xxxCalcMenuBar
 */

__int64 __fastcall NtUserCalcMenuBar(__int64 a1, int a2, int a3, signed int a4, volatile void *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned int v14; // edi
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+38h] [rbp-40h] BYREF
  struct tagRECT v18; // [rsp+50h] [rbp-28h] BYREF

  v9 = EnterCrit(0LL, 0LL);
  v10 = ValidateHwnd(a1);
  v13 = v10;
  v14 = 0;
  if ( v10 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v9, v10);
    if ( a2 < 0 || a3 < 0 || a4 < 0 )
    {
      UserSetLastError(87);
    }
    else
    {
      if ( a5 )
      {
        v18 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&v18, a5);
      }
      else
      {
        v18 = *(struct tagRECT *)(*(_QWORD *)(v13 + 40) + 88LL);
      }
      v14 = xxxCalcMenuBar(v13, (unsigned int)a2, a3, a4, &v18);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v14;
}
