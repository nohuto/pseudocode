/*
 * XREFs of ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z @ 0x180504C88
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXU?$array_view@$$CBUhstring@winrt@@@2@@Z @ 0x180508548 (-ReplaceAll@-$vector_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x180347648 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18049171C (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1804FA4B0 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??$_Uninitialized_copy_n@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@PEBU12@_KPEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x180504EEC (--$_Uninitialized_copy_n@PEBUhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstri.c)
 */

void __fastcall std::vector<winrt::hstring>::_Assign_counted_range<winrt::hstring const *>(
        void ***a1,
        winrt::impl **a2,
        unsigned __int64 a3)
{
  void **v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  SIZE_T size_of; // rax
  void **v9; // rax
  void **v10; // r8
  void **i; // r14

  v3 = *a1;
  v4 = a3;
  if ( a3 > a1[2] - *a1 )
  {
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<winrt::hstring>::_Xlength();
    v7 = std::vector<winrt::hstring>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<winrt::hstring>>(v3, a1[1]);
      std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)(((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL));
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    size_of = std::_Get_size_of_n<8>(v7);
    v9 = (void **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[v7];
    goto LABEL_13;
  }
  v10 = a1[1];
  if ( v4 > v10 - v3 )
  {
    while ( v3 != v10 )
    {
      winrt::hstring::operator=(v3, a2);
      v10 = a1[1];
      ++v3;
      ++a2;
    }
LABEL_13:
    a1[1] = (void **)std::_Uninitialized_copy_n<winrt::hstring const *>((struct winrt::hstring *)a2);
    return;
  }
  for ( i = &v3[v4]; v4; --v4 )
    winrt::hstring::operator=(v3++, a2++);
  std::_Destroy_range<std::allocator<winrt::hstring>>(i, a1[1]);
  a1[1] = i;
}
