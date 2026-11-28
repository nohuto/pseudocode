/*
 * XREFs of IppProcessDadCompletion @ 0x14011E0D4
 * Callers:
 *     IppRestartDad @ 0x1400981C4 (IppRestartDad.c)
 * Callees:
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     IppStartUnicastAddressTimer @ 0x14011E114 (IppStartUnicastAddressTimer.c)
 */

void __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  __int64 v5; // rcx

  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    *(_WORD *)(a1 + 136) = 1;
    IppStartUnicastAddressTimer(v5, a1, a2, 1LL);
  }
  else
  {
    IppDadComplete(a1, a2, a4);
  }
}
