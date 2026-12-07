/*
 * XREFs of _UnregisterUserApiHook
 * Callers:
 *     NtUserUnregisterUserApiHook
 * Callees:
 *     RemoveHmodDependency
 *     UserSetLastError
 */

__int64 __fastcall UnregisterUserApiHook(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  if ( CurrentProcessWin32Process )
  {
    v7 = -*(_QWORD *)CurrentProcessWin32Process;
    v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v6;
  }
  if ( CurrentProcessWin32Process == *(_QWORD *)(UserSessionState + 65336) )
  {
    *(_QWORD *)(UserSessionState + 65336) = 0LL;
    if ( *(int *)(W32GetUserSessionState(v7, v6, v8) + 65344) >= 0 )
    {
      v13 = W32GetUserSessionState(v11, v10, v12);
      RemoveHmodDependency(*(_DWORD *)(v13 + 65344));
      *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 65344) = -1;
      v20 = W32GetUserSessionState(v18, v17, v19);
      RemoveHmodDependency(*(_DWORD *)(v20 + 65868));
      *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 65868) = -1;
    }
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v11, v10, v12) + 21040), 0xFFFFFFEF);
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
