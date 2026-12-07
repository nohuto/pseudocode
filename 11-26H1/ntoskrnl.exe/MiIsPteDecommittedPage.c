/*
 * XREFs of MiIsPteDecommittedPage
 * Callers:
 *     MiCommitVadFillPageTables
 *     MiComputePageCommitment
 *     MiConfirmFaultClusterDescriptor
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPteDecommittedPage(unsigned __int64 a1)
{
  return (a1 & 0x3E0) == 0x200
      && (a1 & 1) == 0
      && ((a1 & 0x400) == 0 || ((a1 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL);
}
