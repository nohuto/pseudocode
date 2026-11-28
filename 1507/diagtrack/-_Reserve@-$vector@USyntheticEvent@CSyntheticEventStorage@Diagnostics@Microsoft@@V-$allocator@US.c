/*
 * XREFs of ?_Reserve@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180064B7C
 * Callers:
 *     ?push_back@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUSyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@Z @ 0x18006492C (-push_back@-$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V-$allocator@U.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V?$allocator@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180064C50 (-_Reallocate@-$vector@USyntheticEvent@CSyntheticEventStorage@Diagnostics@Microsoft@@V-$allocator.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>::_Reserve(
        _QWORD *a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( !((a1[2] - v1) / 40) )
  {
    v3 = (v1 - *a1) / 40;
    if ( v3 == 0x666666666666666LL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 40LL;
    if ( 0x666666666666666LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent>::_Reallocate(a1, v6);
  }
  return result;
}
