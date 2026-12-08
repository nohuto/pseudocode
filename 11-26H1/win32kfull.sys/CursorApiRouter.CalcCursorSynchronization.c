/*
 * XREFs of ?CalcCursorSynchronization@CursorApiRouter@@AEBA?AW4CursorSynchronization@@XZ
 * Callers:
 *     ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 * Callees:
 *     IsRemoteConnection
 */

__int64 __fastcall CursorApiRouter::CalcCursorSynchronization(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( IsRemoteConnection(a1, a2) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v3, v2) + 37468) != 0 ? 2 : 0;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v3, v2) + 37468) || *(int *)(W32GetUserSessionState(v5, v4) + 37472) > 0 )
  {
    return (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v5, v4) + 37460) != 0) + 1;
  }
  return 0LL;
}
