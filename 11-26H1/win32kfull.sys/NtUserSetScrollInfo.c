/*
 * XREFs of NtUserSetScrollInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSetScrollBar
 */

__int64 __fastcall NtUserSetScrollInfo(__int64 a1, unsigned int a2, ULONG64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // r15
  unsigned int v13; // edi
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v17; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+50h] [rbp-58h]
  int v19; // [rsp+58h] [rbp-50h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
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
      if ( a2 > 3 || a2 == 2 )
      {
        UserSetLastError(87);
      }
      else
      {
        if ( a3 >= MmUserProbeAddress )
        {
          a3 = MmUserProbeAddress;
        }
        v17 = *(_OWORD *)a3;
        v18 = *(_QWORD *)(a3 + 16);
        v19 = *(_DWORD *)(a3 + 24);
        v13 = xxxSetScrollBar(v12, a2, (unsigned __int64)&v17, a4);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
