/*
 * XREFs of ?CalcCursorSynchronization@CursorApiRouter@@AEBA?AW4CursorSynchronization@@XZ
 * Callers:
 *     ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 * Callees:
 *     IsRemoteConnection
 */

__int64 __fastcall CursorApiRouter::CalcCursorSynchronization(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9

  if ( IsRemoteConnection(a1, a2, a3, a4) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 37468) != 0 ? 2 : 0;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 37468)
    || *(int *)(W32GetUserSessionState(v9, v8, v10, v11) + 37472) > 0 )
  {
    return (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 37460) != 0) + 1;
  }
  return 0LL;
}
