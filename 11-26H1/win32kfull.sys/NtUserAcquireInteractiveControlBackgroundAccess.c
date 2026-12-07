/*
 * XREFs of NtUserAcquireInteractiveControlBackgroundAccess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?AcquireDeviceBackgroundAccess@InteractiveControlManager@@QEAAJKIIPEAUtagWND@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     UserSetLastError
 */

unsigned __int64 __fastcall NtUserAcquireInteractiveControlBackgroundAccess(int a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  InteractiveControlManager *v16; // rax
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // edi
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v7 = EnterCrit(0LL, 0LL);
  if ( a3 )
  {
    v10 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v10 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v10 = 0LL;
  }
  Win32HM_LockIntoThread<1>(v7, (__int64)v10, (__int64 *)BugCheckParameter3);
  if ( a2 && a2 - 744 > 0x11 )
  {
    UserSetLastError(87);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
  }
  else
  {
    v16 = InteractiveControlManager::Instance(v12, v11, v13, v14);
    v17 = 761LL;
    v18 = 744LL;
    if ( a2 )
    {
      v17 = a2;
      v18 = a2;
    }
    v19 = InteractiveControlManager::AcquireDeviceBackgroundAccess(v16, a1, v18, v17, v10);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
    v6 = (unsigned __int64)(unsigned int)~v19 >> 31;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
