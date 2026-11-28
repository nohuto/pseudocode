/*
 * XREFs of WfpAleAuthTelemetryInit @ 0x14017897C
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x140178A04 (WfpAleInitializeAuthorizationEngine.c)
 * Callees:
 *     NetioInitializeHistogram @ 0x1401642F4 (NetioInitializeHistogram.c)
 */

__int64 WfpAleAuthTelemetryInit()
{
  __int64 v0; // rbx

  v0 = 0LL;
  WfpAleAuthTelemetryData = (__int64)&unk_14022CED0;
  do
    NetioInitializeHistogram(WfpAleAuthTelemetryData + 8 + 48 * v0++, 1, 0x64u, 0, 10000000, 0x74676861u);
  while ( v0 != 3 );
  return NetioInitializeWorkQueue(
           &unk_14022F5E8,
           WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           TcpipDeviceObject);
}
