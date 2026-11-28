/*
 * XREFs of WfpAleUninitializeTokenTable @ 0x1C0149934
 * Callers:
 *     WfpAleUninitialize @ 0x1C0140D98 (WfpAleUninitialize.c)
 *     WfpAleShutdownIo @ 0x1C014DA4C (WfpAleShutdownIo.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
