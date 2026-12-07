/*
 * XREFs of ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z
 * Callers:
 *     ?ReplaceAll@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXU?$array_view@$$CBUhstring@winrt@@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@PEBU12@_KPEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<winrt::hstring>::_Assign_counted_range<winrt::hstring const *>(
        volatile signed __int32 ***a1,
        winrt::impl **a2,
        unsigned __int64 a3)
{
  volatile signed __int32 **v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  SIZE_T size_of; // rax
  volatile signed __int32 **v9; // rax
  winrt::hstring *v10; // r8
  unsigned __int64 v11; // r14
  volatile signed __int32 **i; // r14

  v3 = *a1;
  v4 = a3;
  if ( a3 > a1[2] - *a1 )
  {
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::hstring>::_Xlength();
    }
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
    v9 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[v7];
    v10 = (winrt::hstring *)v9;
    goto LABEL_14;
  }
  v10 = (winrt::hstring *)a1[1];
  v11 = (v10 - (winrt::hstring *)v3) >> 3;
  if ( v4 > v11 )
  {
    while ( v3 != (volatile signed __int32 **)v10 )
    {
      winrt::hstring::operator=(v3, a2);
      v10 = (winrt::hstring *)a1[1];
      ++v3;
      ++a2;
    }
    v4 -= v11;
LABEL_14:
    a1[1] = (volatile signed __int32 **)std::_Uninitialized_copy_n<winrt::hstring const *>(a2, v4, v10);
    return;
  }
  for ( i = &v3[v4]; v4; --v4 )
  {
    winrt::hstring::operator=(v3++, a2++);
  }
  std::_Destroy_range<std::allocator<winrt::hstring>>(i, a1[1]);
  a1[1] = i;
}
