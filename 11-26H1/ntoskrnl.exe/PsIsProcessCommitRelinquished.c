/*
 * XREFs of PsIsProcessCommitRelinquished
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall PsIsProcessCommitRelinquished(__int64 a1)
{
  return (*(_DWORD *)(a1 + 1532) & 0x100) != 0;
}
