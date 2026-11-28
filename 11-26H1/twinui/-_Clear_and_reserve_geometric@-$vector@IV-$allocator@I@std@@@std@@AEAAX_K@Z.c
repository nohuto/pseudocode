/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x180243EF4
 * Callers:
 *     ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z @ 0x18023C5F0 (--$_Assign_counted_range@PEAI@-$vector@IV-$allocator@I@std@@@std@@AEAAXPEAI_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x18022A744 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@HV?$allocator@H@std@@@std@@AEBA_K_K@Z @ 0x180243CFC (-_Calculate_growth@-$vector@HV-$allocator@H@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector<unsigned int>::_Clear_and_reserve_geometric(void **a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  size_t size_of; // rax
  char *v5; // rax
  char *result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<ShellExperienceView>::_Xlength();
  v3 = std::vector<int>::_Calculate_growth(a1, a2);
  if ( *a1 )
  {
    std::_Deallocate<16>(*a1, (struct std::nothrow_t *)(((_BYTE *)a1[2] - (_BYTE *)*a1) & 0xFFFFFFFFFFFFFFFCuLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  size_of = std::_Get_size_of_n<4>(v3);
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = &v5[4 * v3];
  a1[2] = result;
  return result;
}
