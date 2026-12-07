/*
 * XREFs of NtUserRegisterUserApiHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     _RegisterUserApiHook
 */

__int64 __fastcall NtUserRegisterUserApiHook(unsigned int *a1, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  _BYTE v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, v8, v9, v10);
  v13 = (int)RegisterUserApiHook(a1, a2, a3, a4);
  if ( v15[0] )
  {
    v12 = v16;
    --*(_DWORD *)(v16 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v13;
}
