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
  __int64 v13; // rdx
  InteractiveControlManager *v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // edi
  __int64 v18; // rdx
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
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
  }
  else
  {
    v14 = InteractiveControlManager::Instance(v12, v11);
    v15 = 761LL;
    v16 = 744LL;
    if ( a2 )
    {
      v15 = a2;
      v16 = a2;
    }
    v17 = InteractiveControlManager::AcquireDeviceBackgroundAccess(v14, a1, v16, v15, v10);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
    v6 = (unsigned __int64)(unsigned int)~v17 >> 31;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
