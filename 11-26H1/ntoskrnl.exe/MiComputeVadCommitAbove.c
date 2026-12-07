/*
 * XREFs of MiComputeVadCommitAbove
 * Callers:
 *     MiReturnPageTablePageCommitment
 * Callees:
 *     MiAdjacentVadResolvesPageTable
 *     MiGetNextVad
 */

void __fastcall MiComputeVadCommitAbove(_QWORD *a1)
{
  __int64 i; // r9

  for ( i = a1[3]; i; i = MiGetNextVad(i) )
  {
    if ( (unsigned int)MiAdjacentVadResolvesPageTable((__int64)a1, i, 1) )
    {
      break;
    }
    if ( i == a1[5] )
    {
      i = a1[4];
    }
  }
  a1[3] = i;
}
