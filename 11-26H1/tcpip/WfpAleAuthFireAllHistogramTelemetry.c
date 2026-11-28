/*
 * XREFs of WfpAleAuthFireAllHistogramTelemetry @ 0x1400DC440
 * Callers:
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1400DC0F0 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleAuthHistogramUpload @ 0x1400DC490 (WfpAleAuthHistogramUpload.c)
 */

__int64 WfpAleAuthFireAllHistogramTelemetry()
{
  unsigned int v0; // edi
  __int64 i; // rbx
  __int64 result; // rax

  v0 = gTrieIndexEnabled;
  for ( i = 0LL; i != 3; ++i )
    result = WfpAleAuthHistogramUpload(WfpAleAuthTelemetryData + 48 * i, 1LL, v0);
  return result;
}
