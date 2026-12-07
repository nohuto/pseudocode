/*
 * XREFs of NtUserGetGestureConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetGestureConfigSettings
 *     memmove
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetGestureConfig(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int *a4,
        volatile void *Address,
        int a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rsi
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned int ULongFromUser; // eax
  __int64 v18; // rbx
  size_t v19; // r14
  void *v20; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v22; // rdx
  int GestureConfigSettings; // ebx
  __int64 v24; // rdx
  int v26; // ecx
  _BYTE v27[8]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v28; // [rsp+40h] [rbp-58h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-20h] BYREF
  __int64 v30; // [rsp+88h] [rbp-10h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v30, 1LL);
  v11 = (struct tagWND *)ValidateHwnd(a1);
  if ( !v11 )
  {
    GestureConfigSettings = 0;
    goto LABEL_14;
  }
  v12 = PtiCurrent();
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v12, (__int64)v11);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27, v13, v14, v15);
  if ( a6 != 12 )
  {
    goto LABEL_16;
  }
  if ( (a3 & 0xFFFFFFFE) == 0 )
  {
    v16 = *((_QWORD *)v11 + 5);
    if ( *(char *)(v16 + 20) < 0 || *(char *)(v16 + 19) < 0 )
    {
      v26 = 1400;
      goto LABEL_20;
    }
    if ( Address )
    {
      ULongFromUser = RtlReadULongFromUser(a4);
      v18 = ULongFromUser;
      LODWORD(v30) = ULongFromUser;
      if ( ULongFromUser - 1 <= 0xFF )
      {
        v19 = 12 * ULongFromUser;
        v20 = (void *)Win32AllocPoolWithQuotaZInit(v19, 1667724117LL);
        if ( v20 )
        {
          CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
          ProbeForWrite(Address, 12 * v18, CurrentProcessWow64Process != 0 ? 1 : 4);
          memmove(v20, (const void *)Address, (unsigned int)v19);
          GestureConfigSettings = GetGestureConfigSettings(v11, v22, a3, (unsigned int *)&v30, (__int64)v20);
          if ( GestureConfigSettings )
          {
            memmove((void *)Address, v20, v19);
          }
          Win32FreePool(v20);
          if ( v27[0] )
          {
            --*(_DWORD *)(v28 + 28);
          }
          goto LABEL_13;
        }
        v26 = 8;
        goto LABEL_20;
      }
    }
LABEL_16:
    v26 = 87;
LABEL_20:
    GestureConfigSettings = 0;
    UserSetLastError(v26);
    goto LABEL_21;
  }
  UserSetLastError(1004);
  GestureConfigSettings = 0;
LABEL_21:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v27);
LABEL_13:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v24);
LABEL_14:
  UserSessionSwitchLeaveCrit(v10, v9);
  return GestureConfigSettings;
}
