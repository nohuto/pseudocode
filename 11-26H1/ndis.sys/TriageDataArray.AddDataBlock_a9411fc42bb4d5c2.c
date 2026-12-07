/*
 * XREFs of ?AddDataBlock@TriageDataArray@@QEAA_NAEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?AddTriageBlocks@FilterDriverCustomCollector@@SAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEAVTriageDataArray@@PEBUBugcheckParameters@@@Z
 * Callees:
 *     ?AddDataBlock@TriageDataArray@@QEAA_NPEAX_K@Z
 */

bool __fastcall TriageDataArray::AddDataBlock(TriageDataArray *this, const struct _UNICODE_STRING *a2)
{
  wchar_t *Buffer; // rax

  Buffer = a2->Buffer;
  if ( Buffer )
  {
    LOBYTE(Buffer) = TriageDataArray::AddDataBlock(this, (char *)a2->Buffer, (void *)a2->Length);
  }
  return (char)Buffer;
}
