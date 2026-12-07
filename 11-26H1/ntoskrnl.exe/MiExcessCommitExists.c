/*
 * XREFs of MiExcessCommitExists
 * Callers:
 *     MiAttemptPageFileReduction
 *     MiAttemptPageFileReductionApc
 *     MiContractPagingFiles
 * Callees:
 *     <none>
 */

__int64 __fastcall MiExcessCommitExists(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx

  if ( a1 + 0x8000 < a1 )
  {
    return 0LL;
  }
  v3 = ((a2 * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL) >> 64) & 0xFFFFFFFFFFFFFFF8uLL;
  return (v3 - (a1 + 0x8000)) & -(__int64)(a1 + 0x8000 < v3);
}
