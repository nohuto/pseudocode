/*
 * XREFs of UserPowerEventCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     QueuePowerRequest
 */

__int64 __fastcall UserPowerEventCallout(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 2720) && *(_DWORD *)(W32GetUserGdiSessionState(v4) + 32) )
  {
    return QueuePowerRequest(a1, 0);
  }
  else
  {
    return 3221225473LL;
  }
}
