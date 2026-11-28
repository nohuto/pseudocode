/*
 * XREFs of ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x1805DBFE0
 * Callers:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1805DC06C (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     sub_1805DC15E @ 0x1805DC15E (sub_1805DC15E.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180164518 (-_Xbad_alloc@std@@YAXXZ.c)
 */

LPVOID __fastcall std::_Allocate<char>(DirectUI *a1)
{
  LPVOID result; // rax

  result = 0LL;
  if ( a1 )
  {
    result = DirectUI::HAllocAndZero(a1);
    if ( !result )
      std::_Xbad_alloc();
  }
  return result;
}
