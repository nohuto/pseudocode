/*
 * XREFs of MmMapMemoryDumpMdlEx
 * Callers:
 *     IopLiveDumpBufferDumpData
 *     PopCreateDumpMdl
 * Callees:
 *     MiMapMemoryDumpMdl
 */

NTSTATUS MmMapMemoryDumpMdlEx(PVOID Va, PFN_NUMBER PageTotal, PMDL MemoryDumpMdl, ULONG Flags)
{
  if ( (Flags & 0xFFFFFFFD) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  MiMapMemoryDumpMdl((unsigned __int64)Va, PageTotal, (__int64)MemoryDumpMdl, Flags);
  return 0;
}
