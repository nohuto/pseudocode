/*
 * XREFs of NtUserTranslateAccelerator
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     RtlCopyFromUser
 *     xxxTranslateAccelerator
 */

__int64 __fastcall NtUserTranslateAccelerator(__int64 a1, __int64 a2, volatile void *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rsi
  struct tagTHREADINFO *v11; // rbx
  __int64 v12; // rdx
  __int128 Destination; // [rsp+20h] [rbp-98h] BYREF
  __int128 v15; // [rsp+30h] [rbp-88h]
  __int128 v16; // [rsp+40h] [rbp-78h]
  ULONG_PTR v17[2]; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-50h] BYREF
  _OWORD v19[3]; // [rsp+78h] [rbp-40h] BYREF

  EnterCrit(0LL, 0LL);
  Destination = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  RtlCopyFromUser(&Destination, a3, 0x30uLL);
  v19[0] = Destination;
  v19[1] = v15;
  v19[2] = v16;
  v8 = (struct tagWND *)ValidateHwnd(a1);
  v9 = 0;
  if ( v8 )
  {
    v10 = HMValidateHandleWithDescriptor(a2, 8u, 0);
    if ( v10 )
    {
      v11 = PtiCurrent();
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v11, (__int64)v8);
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v17, (__int64)v11, v10);
      v9 = xxxTranslateAccelerator(v8, v10, (__int64)v19);
      Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v17);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
