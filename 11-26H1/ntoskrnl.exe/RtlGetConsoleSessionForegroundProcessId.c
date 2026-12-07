/*
 * XREFs of RtlGetConsoleSessionForegroundProcessId
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

LONGLONG RtlGetConsoleSessionForegroundProcessId(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 8LL);
  }
  else
  {
    return SharedUserData.ConsoleSessionForegroundProcessId;
  }
}
