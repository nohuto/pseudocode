/*
 * XREFs of WfpAleUninitializeAuthorizationEngine @ 0x140178ADC
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  __int64 i; // rbx

  NetioShutdownWorkQueue(&unk_14022F5E8);
  for ( i = 0LL; i != 3; ++i )
    ExFreePoolWithTag(*(PVOID *)(WfpAleAuthTelemetryData + 48 * i + 24), 0x74676861u);
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList((char *)gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList((char *)authorizeContextPPLookasideList, 0x55656C41u);
  return NetioShutdownWorkQueue(&abortConnectionWorkQueue);
}
