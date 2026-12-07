/*
 * XREFs of MiWriteAweClusterPte
 * Callers:
 *     MiApplyBreakMakeToAwePtes
 *     MiApplyLazyStampToAwePteBits
 *     MiWriteAwePtes
 *     MiZeroAndFlushAweLazyPtes
 * Callees:
 *     MiRewritePteWithLockBit
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiWriteAweClusterPte(__int64 a1, __int64 *a2, unsigned __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbp
  int v6; // edi
  unsigned __int64 v7; // rbx

  if ( a4 )
  {
    v5 = a5;
    v6 = a4;
    v7 = a3;
    if ( a4 <= 2 )
    {
      v7 = a3 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
      v6 = 4 - (a4 != 2);
    }
    if ( a5 )
    {
      do
      {
        if ( v6 == 1 )
        {
          if ( (((unsigned __int64)*a2 >> 12) & 0xFFFFFFFFFFLL) == ((v7 >> 12) & 0xFFFFFFFFFFLL) )
          {
            MiWriteValidPteNewProtection((unsigned __int64)a2, v7);
          }
          else
          {
            MiWriteValidPteNewPage(a2, v7, 1);
          }
        }
        else if ( ((v6 - 2) & 0xFFFFFFFD) != 0 )
        {
          *a2 = v7;
        }
        else
        {
          MiRewritePteWithLockBit(a1, 0, (unsigned __int64)a2, v7);
        }
        if ( (v7 & 1) != 0 || (v7 & 0x400) != 0 )
        {
          v7 = (v7 + 4096) ^ ((v7 + 4096) ^ v7) & 0xFFF0000000000FFFuLL;
        }
        ++a2;
        --v5;
      }
      while ( v5 );
    }
  }
}
