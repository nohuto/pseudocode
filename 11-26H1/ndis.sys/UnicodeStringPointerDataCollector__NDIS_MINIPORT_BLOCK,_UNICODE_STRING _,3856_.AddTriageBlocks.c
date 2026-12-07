/*
 * XREFs of ?AddTriageBlocks@?$UnicodeStringPointerDataCollector@U_NDIS_MINIPORT_BLOCK@@PEAU_UNICODE_STRING@@$0PBA@@@SAXPEAU_NDIS_MINIPORT_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 *     ?IsMemoryValid@@YA_NPEAX_K@Z
 */

char __fastcall UnicodeStringPointerDataCollector<_NDIS_MINIPORT_BLOCK,_UNICODE_STRING *,3856>::AddTriageBlocks(
        __int64 a1,
        TriageDataArray *a2)
{
  unsigned __int16 *v2; // rbx
  char result; // al

  v2 = *(unsigned __int16 **)(a1 + 3856);
  result = IsMemoryValid((char *)v2, 0x10uLL);
  if ( result )
  {
    if ( *((_QWORD *)v2 + 1) )
    {
      TriageDataArray::AddDataBlock(a2, (char *)v2, (void *)0x10);
      return TriageDataArray::AddDataBlock(a2, *((char **)v2 + 1), (void *)*v2);
    }
  }
  return result;
}
