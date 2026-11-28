/*
 * XREFs of WfpAleUninitializeTokenTable @ 0x14017CFA0
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 *     WfpAleShutdownIo @ 0x14017EF58 (WfpAleShutdownIo.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
