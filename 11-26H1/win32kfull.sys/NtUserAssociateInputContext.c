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
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  unsigned int v10; // ebx
  struct tagIMC *v12; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v6);
  v9 = (_QWORD *)ValidateHwnd(a1);
  if ( !v9 )
  {
    goto LABEL_2;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v8, v7) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
    goto LABEL_2;
  }
  if ( a2 )
  {
    v12 = (struct tagIMC *)HMValidateHandleWithDescriptor(a2, 0x11u, 0);
    if ( v12 )
    {
      goto LABEL_9;
    }
LABEL_2:
    v10 = 2;
    goto LABEL_3;
  }
  v12 = 0LL;
LABEL_9:
  v10 = AssociateInputContextEx(v9, v12, a3);
LABEL_3:
  if ( v13[0] )
  {
    v8 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v10;
}
