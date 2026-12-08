/*
 * XREFs of NtUserDestroyInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserDestroyInputContext(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  struct tagIMC *v8; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, v2);
  if ( (**(_DWORD **)(W32GetUserSessionState(v4, v3) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
LABEL_3:
    v7 = 0;
    goto LABEL_6;
  }
  v8 = (struct tagIMC *)HMValidateHandleWithDescriptor(a1, 0x11u, 0);
  if ( !v8 )
  {
    goto LABEL_3;
  }
  v7 = DestroyInputContext(v8);
LABEL_6:
  if ( v10[0] )
  {
    v6 = v11;
    --*(_DWORD *)(v11 + 28);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
