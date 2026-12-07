/*
 * XREFs of CleanupPowerRequestList
 * Callers:
 *     CleanupResources
 * Callees:
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?CleanupPowerWatchdog@@YAXPEAPEAX@Z
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 */

void __fastcall CleanupPowerRequestList(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 2724) = 1;
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 512) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    ObfDereferenceObject(*(PVOID *)(UserSessionState + 512));
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 512) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 504) )
  {
    while ( 1 )
    {
      v12 = (char *)UnqueuePowerRequest(v10, v9, v11);
      if ( !v12 )
      {
        break;
      }
      CancelPowerRequest(v12, v13, v15);
    }
    v16 = W32GetUserSessionState(v14, v13);
    CleanupPowerWatchdog((void **)(v16 + 536));
    v19 = W32GetUserSessionState(v18, v17);
    CleanupPowerWatchdog((void **)(v19 + 544));
  }
}
