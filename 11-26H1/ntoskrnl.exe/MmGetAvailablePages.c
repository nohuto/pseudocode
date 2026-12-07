/*
 * XREFs of MmGetAvailablePages
 * Callers:
 *     ExpQueryNumaAvailableMemory
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetAvailablePages(unsigned __int16 a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + a1) + 22464LL);
}
