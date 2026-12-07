/*
 * XREFs of NtUserSetInteractiveControlFocus
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetDeviceFocus@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEAUtagWND@@@Z
 *     IsShellProcess
 */

unsigned __int64 __fastcall NtUserSetInteractiveControlFocus(unsigned __int16 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rbp
  struct tagWND *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  struct InteractiveControlManager *v17; // rax
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-38h] BYREF
  char v21; // [rsp+28h] [rbp-30h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = EnterCrit(0LL, 0LL);
  v7 = 0LL;
  v8 = v6;
  v9 = 0LL;
  if ( !a3 )
  {
    goto LABEL_7;
  }
  if ( (unsigned int)IsShellProcess(*(_QWORD *)(v6 + 456)) )
  {
    CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v20, v10);
    v9 = (struct tagWND *)ValidateHwnd(a3);
    if ( v21 )
    {
      v12 = v20;
      *(_BYTE *)(v20 + 1764) = 1;
    }
  }
  else
  {
    v9 = (struct tagWND *)ValidateHwnd(a3);
  }
  if ( v9 )
  {
LABEL_7:
    Win32HM_LockIntoThread<1>(v8, (__int64)v9, (__int64 *)BugCheckParameter3);
    v17 = InteractiveControlManager::Instance(v14, v13, v15, v16);
    v7 = (unsigned __int64)(unsigned int)~InteractiveControlManager::SetDeviceFocus((__int64)v17, a1, a2, v9) >> 31;
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v7;
}
