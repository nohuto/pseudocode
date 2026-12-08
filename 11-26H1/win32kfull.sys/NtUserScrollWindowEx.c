/*
 * XREFs of NtUserScrollWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 *     xxxScrollWindowEx
 */

__int64 __fastcall NtUserScrollWindowEx(
        __int64 a1,
        int a2,
        unsigned int a3,
        volatile void *a4,
        volatile void *a5,
        __int64 a6,
        volatile void *Destination,
        __int16 a8)
{
  struct tagRECT *v12; // r14
  __int128 *v13; // r15
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagWND *v18; // rsi
  unsigned int v19; // edi
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-A8h]
  __int128 *v24; // [rsp+78h] [rbp-A0h]
  __int128 *v25; // [rsp+80h] [rbp-98h]
  struct tagRECT v26; // [rsp+88h] [rbp-90h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-68h] BYREF
  __int128 Source; // [rsp+C0h] [rbp-58h] BYREF

  v23 = a6;
  v27 = 0LL;
  v28 = 0LL;
  Source = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = EnterCrit(0LL, 0LL);
  v15 = ValidateHwnd(a1);
  v18 = (struct tagWND *)v15;
  if ( v15 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v14, v15);
    if ( a4 )
    {
      v27 = *UmpDetail::ReadFromUser<tagRECT>(&v26, a4);
      v12 = (struct tagRECT *)&v27;
      v24 = &v27;
    }
    if ( a5 )
    {
      v28 = *UmpDetail::ReadFromUser<tagRECT>(&v26, a5);
      v13 = &v28;
      v25 = &v28;
    }
    if ( *((_QWORD *)v18 + 13) )
    {
      v19 = xxxScrollWindowEx(
              v18,
              a2,
              a3,
              v12,
              (__int64)v13,
              v23,
              (struct tagRECT *)((unsigned __int64)&Source & -(__int64)(Destination != 0LL)),
              a8);
      if ( Destination )
      {
        RtlCopyToUser(Destination, &Source, 0x10uLL);
      }
    }
    else
    {
      v19 = 0;
      UserSetLastError(87);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
  }
  else
  {
    v19 = 0;
  }
  UserSessionSwitchLeaveCrit(v17, v16);
  return v19;
}
