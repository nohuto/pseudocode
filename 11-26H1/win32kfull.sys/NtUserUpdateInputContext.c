/*
 * XREFs of NtUserUpdateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?UpdateInputContext@@YAHPEAUtagIMC@@W4_UPDATEINPUTCONTEXTCLASS@@_K@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserUpdateInputContext(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int updated; // ebx
  _BYTE v14[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v14, v6);
  if ( (**(_DWORD **)(W32GetUserSessionState(v8, v7) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
    goto LABEL_3;
  }
  v9 = HMValidateHandleWithDescriptor(a1, 0x11u, 0);
  if ( !v9 )
  {
LABEL_3:
    updated = 0;
    goto LABEL_4;
  }
  updated = UpdateInputContext(v9, a2, a3);
LABEL_4:
  if ( v14[0] )
  {
    v11 = v15;
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return updated;
}
