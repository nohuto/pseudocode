/*
 * XREFs of ?GetFirstElementIndex@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAEPEAK@Z
 * Callers:
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callees:
 *     ?GetNextElementIndex@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAEKPEAK@Z
 */

char __fastcall OPM::CList<CPhysicalMonitorHandle>::GetFirstElementIndex(__int64 a1, _DWORD *a2)
{
  if ( !*(_DWORD *)(a1 + 8) )
  {
    return 0;
  }
  if ( !**(_QWORD **)a1 )
  {
    return OPM::CList<CPhysicalMonitorHandle>::GetNextElementIndex(a1, 0, a2);
  }
  *a2 = 0;
  return 1;
}
