/*
 * XREFs of NtUserEnableWindowShellWindowManagementBehavior
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableWindowShellWindowManagementBehavior(__int64 a1, char a2, unsigned __int8 a3)
{
  const struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rax
  ShellWindowManagement *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbp
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v18[24]; // [rsp+20h] [rbp-18h] BYREF

  v6 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v7);
  v8 = ValidateHwnd(a1);
  v10 = 0LL;
  v11 = v8;
  if ( v8 )
  {
    if ( ShellWindowManagement::GetThread(v9) == v6 || (LOBYTE(v14) = IAMThreadAccessGranted(v6, v13), v14) )
    {
      v10 = 1LL;
      *(_DWORD *)(v11 + 388) = a3 & a2 & 7 | *(_DWORD *)(v11 + 388) & ~(a2 & 7);
      goto LABEL_8;
    }
    v12 = 5;
  }
  else
  {
    v12 = 1400;
  }
  UserSetLastError(v12);
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
  UserSessionSwitchLeaveCrit(v16, v15);
  return v10;
}
