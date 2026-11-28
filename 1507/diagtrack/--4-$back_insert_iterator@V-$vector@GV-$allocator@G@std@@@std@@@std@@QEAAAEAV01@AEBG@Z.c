/*
 * XREFs of ??4?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@std@@QEAAAEAV01@AEBG@Z @ 0x18001BB94
 * Callers:
 *     ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x180016ED4 (-AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA-AV-$vector@GV-$allocator@G@std@@@.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800184D4 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::back_insert_iterator<std::vector<unsigned short>>::operator=(__int64 a1, _WORD *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  _WORD *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  _WORD *v18; // rcx

  v2 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( (unsigned __int64)a2 >= v5 || *v2 > (unsigned __int64)a2 )
  {
    v13 = v2[2];
    if ( v5 == v13 && !((__int64)(v13 - v5) >> 1) )
    {
      v14 = (__int64)(v5 - *v2) >> 1;
      if ( v14 == 0x7FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v15 = v14 + 1;
      v16 = (v13 - *v2) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v16 >> 1) >= v16 )
        v17 = (v16 >> 1) + v16;
      else
        v17 = 0LL;
      if ( v17 < v15 )
        v17 = v15;
      std::vector<unsigned short>::_Reallocate((__int64)v2, v17);
    }
    v18 = (_WORD *)v2[1];
    if ( v18 )
      *v18 = *a2;
  }
  else
  {
    v6 = v2[2];
    v7 = ((__int64)a2 - *v2) >> 1;
    if ( v5 == v6 && !((__int64)(v6 - v5) >> 1) )
    {
      v8 = (__int64)(v5 - *v2) >> 1;
      if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v9 = v8 + 1;
      v10 = (v6 - *v2) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) >= v10 )
        v11 = (v10 >> 1) + v10;
      else
        v11 = 0LL;
      if ( v11 < v9 )
        v11 = v9;
      std::vector<unsigned short>::_Reallocate((__int64)v2, v11);
    }
    v12 = (_WORD *)v2[1];
    if ( v12 )
      *v12 = *(_WORD *)(*v2 + 2 * v7);
  }
  v2[1] += 2LL;
  return a1;
}
