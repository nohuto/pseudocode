/*
 * XREFs of CcPrivateVolumeCacheMapTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     CcGetActiveWorkerCountInPartition
 */

char __fastcall CcPrivateVolumeCacheMapTelemetryCallback(__int64 a1, __int64 a2)
{
  ++qword_140F88530;
  qword_140F88538 += *(unsigned int *)(a2 + 912);
  qword_140F88540 += *(_QWORD *)(a2 + 992);
  qword_140F88558 += *(unsigned int *)(a2 + 776);
  qword_140F88568 += *(_QWORD *)(a2 + 1080);
  qword_140F88570 += *(_QWORD *)(a2 + 1088);
  CcGetActiveWorkerCountInPartition(a1, a2, &qword_140F88560);
  return 1;
}
