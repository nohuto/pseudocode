/*
 * XREFs of CcReapPrivateVolumeCachemap
 * Callers:
 *     CcReapPrivateVolumeCachemapWorkerThread
 * Callees:
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcIsDirtyCachemapListEmptyForVolume
 *     CcPostDeferredWrites
 *     DbgPrintEx
 *     KeSetEvent
 */

void __fastcall CcReapPrivateVolumeCachemap(char *P)
{
  __int64 v2; // rsi

  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcReapPrivateVolumeCachemap: Delete Processing PVCM, VCM:%p(vid:%2lx), PVCM:%p(vid:%2lx)\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    *((const void **)P + 5),
    *(_DWORD *)(*((_QWORD *)P + 5) + 212LL),
    P,
    *((_DWORD *)P + 6));
  v2 = *((_QWORD *)P + 4);
  if ( P[1173] && P[1236] )
  {
    KeSetEvent((PRKEVENT)P + 35, 0, 0);
  }
  while ( *((char **)P + 76) != P + 608 || !CcIsDirtyCachemapListEmptyForVolume((__int64)P) )
  {
    CcDeleteSectionsForPartition((__int64 **)P + 80, v2);
    CcDeleteSectionsForPartition((__int64 **)P + 76, v2);
  }
  CcPostDeferredWrites(v2, (__int64)P);
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcReapPrivateVolumeCachemap: PVCM:%p(vid:%2lx) - All lists processed, deleting PVCM\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  CcDeletePrivateVolumeCacheMap(P);
}
