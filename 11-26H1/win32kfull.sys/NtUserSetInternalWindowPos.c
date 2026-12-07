/*
 * XREFs of NtUserSetInternalWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     RtlReadULong64FromUser
 *     UserSetLastError
 *     xxxSetInternalWindowPos
 */

__int64 __fastcall NtUserSetInternalWindowPos(__int64 a1, int a2, volatile void *a3, volatile void *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // r15
  int v13; // r14d
  __int64 v14; // rdx
  __int64 ULong64FromUser; // [rsp+20h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-28h] BYREF

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v9;
  v13 = 0;
  if ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 40);
    v10 = *(_WORD *)(v11 + 42) & 0x2FFF;
    if ( (_DWORD)v10 != 669 && (_DWORD)v10 != 671 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
      if ( (a2 & 0xFFFFFFF0) != 0 )
      {
        UserSetLastError(1004);
      }
      else
      {
        v18 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&v18, a3);
        ULong64FromUser = RtlReadULong64FromUser(a4);
        v13 = xxxSetInternalWindowPos(v12, a2, &v18, &ULong64FromUser);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
