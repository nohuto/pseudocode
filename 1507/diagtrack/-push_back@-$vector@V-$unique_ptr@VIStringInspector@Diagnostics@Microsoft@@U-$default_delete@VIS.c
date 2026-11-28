/*
 * XREFs of ?push_back@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@@Z @ 0x1800B22C8
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800AD4C4 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800B21EC (-_Reallocate@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@V.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::push_back(
        unsigned __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    v14 = a1[2];
    if ( v4 == v14 && !((__int64)(v14 - v4) >> 3) )
    {
      v15 = (__int64)(v4 - *a1) >> 3;
      if ( v15 == 0x1FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v16 = v15 + 1;
      v17 = (__int64)(v14 - *a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - (v17 >> 1) >= v17 )
        v18 = (v17 >> 1) + v17;
      else
        v18 = 0LL;
      if ( v18 < v16 )
        v18 = v16;
      std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Reallocate(a1, v18);
    }
    v19 = (_QWORD *)a1[1];
    if ( v19 )
    {
      v20 = *a2;
      *a2 = 0LL;
      *v19 = v20;
    }
  }
  else
  {
    v5 = a1[2];
    v6 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( v4 == v5 && !((__int64)(v5 - v4) >> 3) )
    {
      v7 = (__int64)(v4 - *a1) >> 3;
      if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v8 = v7 + 1;
      v9 = (__int64)(v5 - *a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) >= v9 )
        v10 = (v9 >> 1) + v9;
      else
        v10 = 0LL;
      if ( v10 < v8 )
        v10 = v8;
      std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Reallocate(a1, v10);
    }
    v11 = (_QWORD *)a1[1];
    v12 = *a1;
    if ( v11 )
    {
      v13 = *(_QWORD *)(v12 + 8 * v6);
      *(_QWORD *)(v12 + 8 * v6) = 0LL;
      *v11 = v13;
    }
  }
  a1[1] += 8LL;
}
