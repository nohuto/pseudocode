/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180235E60
 * Callers:
 *     ??$_Assign_counted_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEAE_K@Z @ 0x180232124 (--$_Assign_counted_range@PEAE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEAE_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180235CA0 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Clear_and_reserve_geometric(void **a1, unsigned __int64 a2)
{
  size_t v3; // rdi

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<ShellExperienceView>::_Xlength();
  v3 = std::vector<unsigned char>::_Calculate_growth(a1, a2);
  if ( *a1 )
  {
    std::_Deallocate<16>(*a1, (struct std::nothrow_t *)((_BYTE *)a1[2] - (_BYTE *)*a1));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return std::vector<unsigned char>::_Buy_raw(a1, v3);
}
