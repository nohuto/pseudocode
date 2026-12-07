/*
 * XREFs of SetPendingInput
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall SetPendingInput(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 504));
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 2684) )
  {
    *(_DWORD *)(W32GetUserSessionState(v9, v8, v10) + 2688) = v3;
    *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 2684) = 1;
  }
  v14 = W32GetUserSessionState(v9, v8, v10);
  return ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v14 + 504));
}
