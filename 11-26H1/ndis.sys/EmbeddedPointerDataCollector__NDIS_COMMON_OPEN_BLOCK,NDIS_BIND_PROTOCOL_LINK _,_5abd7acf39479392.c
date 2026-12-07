/*
 * XREFs of ?AddTriageBlocks@?$EmbeddedPointerDataCollector@U_NDIS_COMMON_OPEN_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@$0DFI@@@SAXPEAU_NDIS_COMMON_OPEN_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

char __fastcall EmbeddedPointerDataCollector<_NDIS_COMMON_OPEN_BLOCK,NDIS_BIND_PROTOCOL_LINK *,856>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  char *v3; // rdx

  v3 = *(char **)(a1 + 856);
  if ( v3 )
  {
    LOBYTE(a2) = TriageDataArray::AddDataBlock(a2, v3, (void *)0x58);
  }
  return (char)a2;
}
