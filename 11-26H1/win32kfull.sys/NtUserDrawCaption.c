/*
 * XREFs of NtUserDrawCaption
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxDrawCaptionTemp
 */

__int64 __fastcall NtUserDrawCaption(__int64 a1, Gre::Base *a2, volatile void *a3, __int16 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // r14
  unsigned int v13; // esi
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-68h] BYREF
  struct tagRECT v17; // [rsp+60h] [rbp-58h] BYREF
  RECT v18; // [rsp+70h] [rbp-48h] BYREF

  v18 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a1);
  v12 = (struct tagWND *)v9;
  v13 = 0;
  if ( v9 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
    v18 = (RECT)*UmpDetail::ReadFromUser<tagRECT>(&v17, a3);
    v13 = xxxDrawCaptionTemp(v12, a2, &v18, 0LL, 0LL, 0LL, a4);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
