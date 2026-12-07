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
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  struct tagIMC *v11; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v13, v2, v3, v4);
  if ( (**(_DWORD **)(W32GetUserSessionState(v6, v5, v7) + 21040) & 4) == 0 )
  {
    UserSetLastError(120);
LABEL_3:
    v10 = 0;
    goto LABEL_6;
  }
  v11 = (struct tagIMC *)HMValidateHandleWithDescriptor(a1, 0x11u, 0);
  if ( !v11 )
  {
    goto LABEL_3;
  }
  v10 = DestroyInputContext(v11);
LABEL_6:
  if ( v13[0] )
  {
    v9 = v14;
    --*(_DWORD *)(v14 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
