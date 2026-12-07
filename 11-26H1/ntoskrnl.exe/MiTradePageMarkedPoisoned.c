/*
 * XREFs of MiTradePageMarkedPoisoned
 * Callers:
 *     MiTradePage
 * Callees:
 *     MiAddMdlPageToTradeBlock
 *     MiReturnFreeZeroPage
 *     MiReuseStandbyPage
 */

char __fastcall MiTradePageMarkedPoisoned(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  __int64 v6; // rdi

  v2 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 56) = 1;
  LODWORD(v5) = *(_DWORD *)(a1 + 12);
  v6 = 48 * v2 - 0x220000000000LL;
  if ( (_DWORD)v5 == 2 )
  {
    LODWORD(v5) = *(_DWORD *)(v6 + 32);
    if ( (_WORD)v5 )
    {
      _InterlockedAdd(&dword_140EF9664, 1u);
LABEL_4:
      *(_DWORD *)(a1 + 56) = 1;
LABEL_15:
      *(_BYTE *)(a1 + 9) = 1;
      return v5;
    }
    if ( !MiReuseStandbyPage(48 * v2 - 0x220000000000LL) )
    {
      LOBYTE(v5) = MiReturnFreeZeroPage(48 * v2 - 0x220000000000LL, 0);
      _InterlockedAdd(&dword_140EF9660, 1u);
      goto LABEL_4;
    }
    *(_QWORD *)(a1 + 48) = 1LL;
    LOBYTE(v5) = MiAddMdlPageToTradeBlock(a2, v2);
    *(_DWORD *)(a1 + 56) = 0;
  }
  else if ( (_DWORD)v5 != 6
         || (*(_BYTE *)(v6 + 34) & 0x10) != 0
         || (LODWORD(v5) = *(_DWORD *)(v6 + 32), (_WORD)v5 != 1)
         || (LOBYTE(v5) = (*(_QWORD *)(v6 + 40) >> 60) & 7, (_BYTE)v5 == 2)
         || (v5 = *(_QWORD *)v6, (*(_QWORD *)v6 & 1) == 0)
         || (LODWORD(v5) = *(_DWORD *)(v6 + 32), (v5 & 0x8000000) != 0) )
  {
    _InterlockedAdd(&dword_140EF9674, 1u);
    goto LABEL_15;
  }
  return v5;
}
