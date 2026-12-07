/*
 * XREFs of NtUserGetListBoxInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxGetListBoxInfo
 */

ULONG NtUserGetListBoxInfo(HWND WindowHandle)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG ListBoxInfo; // edi
  _SLIST_HEADER **v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd((__int64)WindowHandle);
  ListBoxInfo = 0;
  v7 = (_SLIST_HEADER **)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    ListBoxInfo = xxxGetListBoxInfo(v7, v8, v9);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return ListBoxInfo;
}
