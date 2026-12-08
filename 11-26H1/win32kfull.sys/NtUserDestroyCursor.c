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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v10; // ecx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  _BYTE v18[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v4);
  v7 = HMValidateHandleWithDescriptor(a1, 3u, 0);
  if ( !v7 )
  {
    goto LABEL_11;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v10 = 87;
      goto LABEL_10;
    }
    goto LABEL_4;
  }
  v11 = *(_QWORD *)(W32GetUserGdiSessionState(v6) + 40);
  if ( PsGetCurrentProcess(v13, v12, v14, v15) == v11 )
  {
    goto LABEL_4;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( *(_QWORD *)(v7 + 24) == CurrentProcessWin32Process )
  {
LABEL_4:
    if ( *(_QWORD *)(v7 + 48) == v7 )
    {
      v8 = (unsigned __int8)_DestroyCursor((struct tagCURSOR *)v7, a2);
      goto LABEL_6;
    }
  }
  v10 = 5;
LABEL_10:
  UserSetLastError(v10);
LABEL_11:
  v8 = 0LL;
LABEL_6:
  if ( v18[0] )
  {
    v6 = v19;
    --*(_DWORD *)(v19 + 28);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
