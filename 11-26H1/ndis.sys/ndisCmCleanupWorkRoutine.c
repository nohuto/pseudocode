/*
 * XREFs of ndisCmCleanupWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ndisCmCleanupSessionState
 */

void ndisCmCleanupWorkRoutine()
{
  _InterlockedExchange(&dword_1401252B8, 0);
  if ( dword_140124878 )
  {
    ndisCmCleanupSessionState();
  }
}
