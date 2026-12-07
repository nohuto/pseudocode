/*
 * XREFs of NtUserCreateLayoutSyncForHwnd
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CreateLayoutSyncObjectForWindow@@YAHPEAUtagWND@@PEAPEAX@Z
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreateLayoutSyncForHwnd(__int64 a1, _QWORD *a2)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagWND *v9; // rdi
  __int64 v10; // rdx
  int v11; // ebx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF

  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = EnterCrit(0LL, 0LL);
    v6 = ValidateHwnd(a1);
    v9 = (struct tagWND *)v6;
    if ( !v6 || (v8 = *(_QWORD *)(v6 + 40), v7 = *(_WORD *)(v8 + 42) & 0x2FFF, (_DWORD)v7 == 669) || (_DWORD)v7 == 671 )
    {
      v11 = 0;
    }
    else
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v5, v6);
      Handle = 0LL;
      v11 = CreateLayoutSyncObjectForWindow(v9, &Handle);
      if ( v11 )
      {
        RtlWriteULong64ToUser(a2, (__int64)Handle);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    }
    UserSessionSwitchLeaveCrit(v8, v7);
    return v11;
  }
  else
  {
    UserSetLastError(50);
    return 0LL;
  }
}
