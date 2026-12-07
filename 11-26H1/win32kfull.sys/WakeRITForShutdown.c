/*
 * XREFs of WakeRITForShutdown
 * Callers:
 *     NtUserWakeRITForShutdown
 * Callees:
 *     WakeRIT
 */

__int64 __fastcall WakeRITForShutdown(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  int v13; // edx
  __int64 v14; // r8

  v1 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) != v1 || !*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 19872) )
  {
    return 3221225473LL;
  }
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  *(_DWORD *)(UserSessionState + 70304) |= 0x2000000u;
  WakeRIT(2u, v13, v14);
  ShutdownImWorker();
  return 0LL;
}
