/*
 * XREFs of NtUserBuildPropList
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _BuildPropList
 */

NTSTATUS NtUserBuildPropList(
        HWINSTA WindowStationHandle,
        ULONG PropListInformationLength,
        PVOID PropListInformation,
        PULONG ReturnLength)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  NTSTATUS v11; // ebx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v10 = ValidateHwnd((__int64)WindowStationHandle);
  if ( v10 )
  {
    v13 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v13, v10, BugCheckParameter3);
    if ( PropListInformationLength )
    {
      v11 = BuildPropList(v10, PropListInformation, PropListInformationLength, ReturnLength);
    }
    else
    {
      v11 = STATUS_INVALID_HANDLE;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
  }
  else
  {
    v11 = STATUS_INVALID_HANDLE;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v11;
}
