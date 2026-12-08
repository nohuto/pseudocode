/*
 * XREFs of NtUserBlockInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     _BlockInput
 */

BOOL NtUserBlockInput(BOOL BlockInput)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v7, v2);
  v5 = ::BlockInput(BlockInput);
  if ( v7[0] )
  {
    v4 = v8;
    --*(_DWORD *)(v8 + 28);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
