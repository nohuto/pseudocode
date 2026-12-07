/*
 * XREFs of MmGetHighestPhysicalPage
 * Callers:
 *     ExpQuerySystemInformation
 *     PfpCopyUserPfnPrioRequest
 *     PopBuildMemoryImageHeader
 *     PopEnableHiberFile
 *     PopPreallocateHibernateMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetHighestPhysicalPage(unsigned __int16 a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + a1) + 22280LL);
}
