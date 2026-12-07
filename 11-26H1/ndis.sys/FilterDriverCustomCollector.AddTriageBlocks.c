/*
 * XREFs of ?AddTriageBlocks@FilterDriverCustomCollector@@SAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NAEBU_UNICODE_STRING@@@Z
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

void __fastcall FilterDriverCustomCollector::AddTriageBlocks(
        struct _NDIS_FILTER_DRIVER_BLOCK *a1,
        struct TriageDataArray *a2,
        const struct BugcheckParameters *a3)
{
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rdx

  TriageDataArray::AddDataBlock(a2, (char *)&a1->DefaultFilterCharacteristics, (void *)0x40);
  TriageDataArray::AddDataBlock(a2, &a1->DefaultFilterCharacteristics.UniqueName);
  TriageDataArray::AddDataBlock(a2, &a1->DefaultFilterCharacteristics.FriendlyName);
  TriageDataArray::AddDataBlock(a2, &a1->DefaultFilterCharacteristics.ServiceName);
  p = a1->Bind._p;
  if ( p )
  {
    TriageDataArray::AddDataBlock(a2, (char *)&p->_t.DriverReady, (void *)0x40);
  }
}
