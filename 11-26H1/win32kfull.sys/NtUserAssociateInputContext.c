/*
 * XREFs of NtUserAssociateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserAssociateInputContext(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // r8
  unsigned int v13; // ebx
  struct tagIMC *v15; // rax
  _BYTE v16[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v17; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16, v6, v7, v8);
  v11 = (_QWORD *)ValidateHwnd(a1);
  if ( !v11 )
  {
    goto LABEL_2;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v10, v9, v12) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
    goto LABEL_2;
  }
  if ( a2 )
  {
    v15 = (struct tagIMC *)HMValidateHandleWithDescriptor(a2, 0x11u, 0);
    if ( v15 )
    {
      goto LABEL_9;
    }
LABEL_2:
    v13 = 2;
    goto LABEL_3;
  }
  v15 = 0LL;
LABEL_9:
  v13 = AssociateInputContextEx(v11, v15, a3);
LABEL_3:
  if ( v16[0] )
  {
    v10 = v17;
    --*(_DWORD *)(v17 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v13;
}
