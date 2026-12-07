/*
 * XREFs of MiHyperPage
 * Callers:
 *     MiIdentifyPfn
 *     MiMultiShareCountPageClaimCandidate
 *     MiNoTradePageClaimCandidate
 * Callees:
 *     <none>
 */

__int64 __fastcall MiHyperPage(unsigned __int64 a1)
{
  unsigned __int64 v1; // r8
  int i; // edx

  v1 = (((unsigned __int64)qword_140E2E200 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = 0; ; ++i )
  {
    if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      return 0LL;
    }
    if ( a1 >= v1 && a1 <= (((unsigned __int64)qword_140E2E210 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
    {
      break;
    }
    a1 = (__int64)(a1 << 25) >> 16;
    v1 &= 0xFFFFFFFFFFFFF000uLL;
  }
  return (unsigned int)(i != 0) + 1;
}
