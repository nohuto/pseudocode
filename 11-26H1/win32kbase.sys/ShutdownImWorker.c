/*
 * XREFs of ?ShutdownImWorker@@YAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck
 *     ImpShutdownWorker
 */

__int64 ShutdownImWorker(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck();
  if ( *(_DWORD *)(W32GetUserSessionState(v1, v0, v2) + 43720) )
  {
    return ImpShutdownWorker();
  }
  else
  {
    return 0LL;
  }
}
