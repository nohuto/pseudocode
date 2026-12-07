/*
 * XREFs of NtUserDestroyCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserDestroyCursor(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  int v14; // ecx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 CurrentProcessWin32Process; // rax
  _BYTE v22[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v23; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v22, v4, v5, v6);
  v9 = HMValidateHandleWithDescriptor(a1, 3u, 0);
  if ( !v9 )
  {
    goto LABEL_11;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v14 = 87;
      goto LABEL_10;
    }
    goto LABEL_4;
  }
  v15 = *(_QWORD *)(W32GetUserGdiSessionState(v8) + 40);
  if ( PsGetCurrentProcess(v17, v16, v18, v19) == v15 )
  {
    goto LABEL_4;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( *(_QWORD *)(v9 + 24) == CurrentProcessWin32Process )
  {
LABEL_4:
    if ( *(_QWORD *)(v9 + 48) == v9 )
    {
      v12 = (unsigned __int8)_DestroyCursor((struct tagCURSOR *)v9, a2, v10, v11);
      goto LABEL_6;
    }
  }
  v14 = 5;
LABEL_10:
  UserSetLastError(v14);
LABEL_11:
  v12 = 0LL;
LABEL_6:
  if ( v22[0] )
  {
    v8 = v23;
    --*(_DWORD *)(v23 + 28);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v12;
}
