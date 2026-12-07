/*
 * XREFs of WfpAleAuthTelemetryInit
 * Callers:
 *     WfpAleInitializeAuthorizationEngine
 * Callees:
 *     NetioInitializeHistogram
 */

__int64 WfpAleAuthTelemetryInit()
{
  __int64 v0; // rbx

  v0 = 0LL;
  WfpAleAuthTelemetryData = (__int64)&unk_14022CED0;
  do
  {
    NetioInitializeHistogram(WfpAleAuthTelemetryData + 8 + 48 * v0++, 1, 0x64u, 0, 10000000, 'tgha');
  }
  while ( v0 != 3 );
  return NetioInitializeWorkQueue(
           (__int64)&unk_14022F5E8,
           (__int64)WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           (__int64)TcpipDeviceObject);
}
