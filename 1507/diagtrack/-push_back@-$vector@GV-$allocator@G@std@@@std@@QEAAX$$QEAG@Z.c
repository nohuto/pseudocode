/*
 * XREFs of ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x1800180D0
 * Callers:
 *     ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x180016ED4 (-AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G@std@@@.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800184D4 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<unsigned short>::push_back(_QWORD *a1, _WORD *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdi
  _WORD *v7; // rdx
  __int64 v8; // rdx
  _WORD *v9; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    v8 = a1[2];
    if ( v4 == v8 && !((__int64)(v8 - v4) >> 1) )
    {
      if ( (__int64)(v4 - *a1) >> 1 == 0x7FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      std::vector<unsigned short>::_Reallocate(a1);
    }
    v9 = (_WORD *)a1[1];
    if ( v9 )
      *v9 = *a2;
  }
  else
  {
    v5 = a1[2];
    v6 = ((__int64)a2 - *a1) >> 1;
    if ( v4 == v5 && !((__int64)(v5 - v4) >> 1) )
    {
      if ( (__int64)(v4 - *a1) >> 1 == 0x7FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      std::vector<unsigned short>::_Reallocate(a1);
    }
    v7 = (_WORD *)a1[1];
    if ( v7 )
      *v7 = *(_WORD *)(*a1 + 2 * v6);
  }
  a1[1] += 2LL;
}
