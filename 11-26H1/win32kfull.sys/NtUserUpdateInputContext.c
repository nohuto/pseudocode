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
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int updated; // ebx
  _BYTE v17[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v18; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v6, v7, v8);
  if ( (**(_DWORD **)(W32GetUserSessionState(v10, v9, v11) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
    goto LABEL_3;
  }
  v12 = HMValidateHandleWithDescriptor(a1, 0x11u, 0);
  if ( !v12 )
  {
LABEL_3:
    updated = 0;
    goto LABEL_4;
  }
  updated = UpdateInputContext(v12, a2, a3);
LABEL_4:
  if ( v17[0] )
  {
    v14 = v18;
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return updated;
}
