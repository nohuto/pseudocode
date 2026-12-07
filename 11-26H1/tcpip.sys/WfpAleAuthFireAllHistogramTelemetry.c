/*
 * XREFs of WfpAleAuthFireAllHistogramTelemetry
 * Callers:
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine
 * Callees:
 *     WfpAleAuthHistogramUpload
 */

__int64 WfpAleAuthFireAllHistogramTelemetry()
{
  int v0; // edi
  __int64 i; // rbx
  __int64 result; // rax

  v0 = gTrieIndexEnabled;
  for ( i = 0LL; i != 3; ++i )
  {
    result = WfpAleAuthHistogramUpload((__int16 *)(WfpAleAuthTelemetryData + 48 * i), 1, v0);
  }
  return result;
}
