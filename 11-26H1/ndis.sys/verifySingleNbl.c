/*
 * XREFs of verifySingleNbl
 * Callers:
 *     verifySingleRxNbl
 *     verifySingleTxNbl
 * Callees:
 *     datapathVerifierReportProblem
 */

void __fastcall verifySingleNbl(ULONG_PTR a1, ULONG_PTR a2)
{
  __int64 *i; // rbx

  if ( (*(_DWORD *)(a1 + 128) & 0x600) == 0x600 )
  {
    datapathVerifierReportProblem(0x33u, a2, a1);
  }
  if ( (*(_DWORD *)(a1 + 128) & 0x1800) == 0x1800 )
  {
    datapathVerifierReportProblem(0x33u, a2, a1);
  }
  if ( (*(_DWORD *)(a1 + 128) & 0xFFFC00FC) != 0 )
  {
    datapathVerifierReportProblem(0x33u, a2, a1);
  }
  for ( i = *(__int64 **)(a1 + 16); i; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 5) > *((_WORD *)i + 4) )
    {
      datapathVerifierReportProblem(0x80u, a2, a1);
    }
  }
}
