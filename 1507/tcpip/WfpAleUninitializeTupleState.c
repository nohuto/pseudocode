/*
 * XREFs of WfpAleUninitializeTupleState @ 0x1C0148AD0
 * Callers:
 *     WfpAleInitializeTupleState @ 0x1C009036C (WfpAleInitializeTupleState.c)
 *     WfpAleUninitialize @ 0x1C0140D98 (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_1C01C7480 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
