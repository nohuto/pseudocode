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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx

  v1 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) != v1 || !*(_QWORD *)(W32GetUserSessionState(v7, v6) + 19872) )
  {
    return 3221225473LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  *(_DWORD *)(UserSessionState + 70304) |= 0x2000000u;
  WakeRIT(2LL, v11);
  ShutdownImWorker();
  return 0LL;
}
