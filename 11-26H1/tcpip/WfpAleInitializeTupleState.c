/*
 * XREFs of WfpAleInitializeTupleState @ 0x14017C770
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x14017CA4C (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         TcpipDeviceObject,
         WfpLruEntryDeferredCleanupRoutine,
         WfpAlePreprocessTupleStateEntryDelete,
         0LL,
         WfpAleDeferredTupleStateLruEntryDelete,
         WfpAcquireFastWriteLock,
         WfpReleaseFastWriteLock,
         &gAleHashtableLock,
         20,
         1,
         1,
         10,
         &gTupleState);
  if ( v0 )
  {
    WfpAleUninitializeTupleState();
    WfpReportError(v0, "WfpAleInitializeTupleState");
  }
  else
  {
    byte_14022FA80 = 1;
  }
  return v0;
}
