/*
 * XREFs of WfpAleUninitializeTupleState @ 0x14017CA4C
 * Callers:
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 *     WfpAleInitializeTupleState @ 0x14017C770 (WfpAleInitializeTupleState.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

void *WfpAleUninitializeTupleState()
{
  if ( byte_14022FA80 )
    WfpUninitializeLeastRecentlyUsedList(&gTupleState);
  return memset(&gTupleState, 0, 0x380uLL);
}
