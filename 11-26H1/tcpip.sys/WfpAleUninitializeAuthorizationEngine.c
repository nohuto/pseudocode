/*
 * XREFs of WfpAleUninitializeAuthorizationEngine
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     PplDestroyLookasideList
 */

__int64 WfpAleUninitializeAuthorizationEngine()
{
  __int64 i; // rbx

  NetioShutdownWorkQueue((__int64)&unk_14022F5E8);
  for ( i = 0LL; i != 3; ++i )
  {
    ExFreePoolWithTag(*(PVOID *)(WfpAleAuthTelemetryData + 48 * i + 24), 'tgha');
  }
  if ( gEdgeIFPPLookasideList )
  {
    PplDestroyLookasideList((char *)gEdgeIFPPLookasideList, 'ielA');
  }
  PplDestroyLookasideList((char *)authorizeContextPPLookasideList, 'UelA');
  return NetioShutdownWorkQueue((__int64)&abortConnectionWorkQueue);
}
