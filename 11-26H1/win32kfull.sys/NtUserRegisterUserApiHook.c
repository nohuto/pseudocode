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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  _BYTE v13[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v8);
  v11 = (int)RegisterUserApiHook(a1, a2, a3, a4);
  if ( v13[0] )
  {
    v10 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
