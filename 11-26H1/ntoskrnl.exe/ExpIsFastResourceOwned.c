/*
 * XREFs of ExpIsFastResourceOwned
 * Callers:
 *     DifExDeleteFastResourceWrapper
 *     ExDeleteFastResource
 *     ExReinitializeFastResource
 *     PspJobDelete
 * Callees:
 *     <none>
 */

char __fastcall ExpIsFastResourceOwned(__int64 *a1)
{
  __int64 v1; // rax

  if ( (*a1 & 1) != 0 || (v1 = *a1 >> 2) != 0 )
  {
    LOBYTE(v1) = 1;
  }
  return v1;
}
