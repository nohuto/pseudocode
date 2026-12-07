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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  ShellWindowManagement *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rbp
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _BYTE v22[24]; // [rsp+20h] [rbp-18h] BYREF

  v6 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22, v7, v8, v9);
  v10 = ValidateHwnd(a1);
  v12 = 0LL;
  v13 = v10;
  if ( v10 )
  {
    if ( ShellWindowManagement::GetThread(v11) == v6 || (LOBYTE(v18) = IAMThreadAccessGranted(v6, v15, v16, v17), v18) )
    {
      v12 = 1LL;
      *(_DWORD *)(v13 + 388) = a3 & a2 & 7 | *(_DWORD *)(v13 + 388) & ~(a2 & 7);
      goto LABEL_8;
    }
    v14 = 5;
  }
  else
  {
    v14 = 1400;
  }
  UserSetLastError(v14);
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v22);
  UserSessionSwitchLeaveCrit(v20, v19);
  return v12;
}
