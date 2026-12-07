/*
 * XREFs of CcPartitionTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     CcForEachPrivateVolumeCacheMap
 *     CcGetActiveWorkerCountInPartition
 *     MmGetAvailablePagesForPartitionObject
 *     MmGetNumberOfPhysicalPagesForPartitionObject
 */

char __fastcall CcPartitionTelemetryCallback(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r9

  ++qword_140F88528;
  qword_140F88548 += MmGetAvailablePagesForPartitionObject(*(_QWORD *)(a1 + 8));
  qword_140F88550 += MmGetNumberOfPhysicalPagesForPartitionObject(*(unsigned __int16 ***)(v1 + 8));
  if ( CcEnablePerVolumeLazyWriter )
  {
    CcForEachPrivateVolumeCacheMap(v2, (__int64)CcPrivateVolumeCacheMapTelemetryCallback, 0LL);
  }
  else
  {
    qword_140F88538 += *(unsigned int *)(v2 + 976);
    qword_140F88540 += *(_QWORD *)(v2 + 1056);
    qword_140F88558 += *(unsigned int *)(v2 + 840);
    qword_140F88568 += *(_QWORD *)(v2 + 1144);
    qword_140F88570 += *(_QWORD *)(v2 + 1152);
    CcGetActiveWorkerCountInPartition(v2, 0LL, &qword_140F88560);
  }
  return 1;
}
