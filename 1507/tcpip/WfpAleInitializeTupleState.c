/*
 * XREFs of WfpAleInitializeTupleState @ 0x1C009036C
 * Callers:
 *     WfpAleInitialize @ 0x1C009012C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAleUninitializeTupleState @ 0x1C0148AD0 (WfpAleUninitializeTupleState.c)
 */

__int64 WfpAleInitializeTupleState()
{
  __int64 v0; // rbx

  v0 = WfpInitializeLeastRecentlyUsedList(
         0LL,
         0LL,
         RawNlClientAddInterface,
         WfpAleDeleteTupleStateLru,
         WfpAleDeleteTupleStateLru,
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
    WfpReportError(v0, (int)"WfpAleInitializeTupleState");
  }
  else
  {
    byte_1C01C7480 = 1;
  }
  return v0;
}
