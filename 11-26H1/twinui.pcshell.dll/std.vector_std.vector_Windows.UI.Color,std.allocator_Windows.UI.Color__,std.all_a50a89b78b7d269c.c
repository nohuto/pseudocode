/*
 * XREFs of ??0?$vector@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@2@@std@@QEAA@V?$initializer_list@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@1@AEBV?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@1@@Z
 * Callers:
 *     _dynamic_initializer_for__error__
 *     _dynamic_initializer_for__idle__
 *     _dynamic_initializer_for__listening__
 *     _dynamic_initializer_for__responding__
 *     _dynamic_initializer_for__thinking__
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@std@@@std@@YAXPEAV?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@0@QEAV10@AEAV?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@0@@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??0?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=2
void ***__fastcall std::vector<std::vector<Windows::UI::Color>>::vector<std::vector<Windows::UI::Color>>(
        void ***a1,
        void ***a2)
{
  void **v3; // rbp
  void **v4; // rsi
  unsigned __int64 v5; // r14
  __int64 size_of; // rax
  void **v7; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * (v3 - *a2);
  if ( v5 )
  {
    if ( v5 > 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    size_of = std::_Get_size_of_n<24>(0xAAAAAAAAAAAAAAABuLL * (a2[1] - *a2));
    v7 = (void **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = &v7[3 * v5];
    while ( v4 != v3 )
    {
      std::vector<Windows::UI::Color>::vector<Windows::UI::Color>(v7, v4);
      v7 += 3;
      v4 += 3;
    }
    std::_Destroy_range<std::allocator<std::vector<Windows::UI::Color>>>(v7, v7);
    a1[1] = v7;
  }
  return a1;
}
