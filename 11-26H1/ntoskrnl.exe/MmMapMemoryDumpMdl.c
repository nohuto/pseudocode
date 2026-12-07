/*
 * XREFs of MmMapMemoryDumpMdl
 * Callers:
 *     <none>
 * Callees:
 *     MiMapMemoryDumpMdl
 */

unsigned __int64 __fastcall MmMapMemoryDumpMdl(__int64 a1, __int64 a2)
{
  return MiMapMemoryDumpMdl(qword_140E2F100 << 25 >> 16, a2, a1, 0);
}
