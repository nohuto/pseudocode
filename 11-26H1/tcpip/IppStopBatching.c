/*
 * XREFs of IppStopBatching @ 0x140191F5C
 * Callers:
 *     IppStartBatching @ 0x140155FB8 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x140191FA8 (IppUnInitializeBatching.c)
 * Callees:
 *     <none>
 */

void __fastcall IppStopBatching(PVOID P)
{
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext(P, IppUnInitializePerProcBatchState);
    ExFreePoolWithTag(P, 0x61625049u);
  }
  IppMaxBatchSize = 0;
}
