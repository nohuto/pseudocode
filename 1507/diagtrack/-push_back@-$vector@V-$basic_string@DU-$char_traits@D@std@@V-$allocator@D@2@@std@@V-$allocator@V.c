/*
 * XREFs of ?push_back@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x180074264
 * Callers:
 *     ?AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerPersistence@@@Z @ 0x180073894 (-AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@s.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800020EC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180074508 (-_Reallocate@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::string>::push_back(_QWORD *a1, void **a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  void **v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    v13 = a1[2];
    if ( v4 == v13 && !((__int64)(v13 - v4) >> 5) )
    {
      v14 = (__int64)(v4 - *a1) >> 5;
      if ( v14 == 0x7FFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v15 = v14 + 1;
      v16 = (v13 - *a1) >> 5;
      if ( 0x7FFFFFFFFFFFFFFLL - (v16 >> 1) >= v16 )
        v17 = (v16 >> 1) + v16;
      else
        v17 = 0LL;
      if ( v17 < v15 )
        v17 = v15;
      std::vector<std::string>::_Reallocate(a1, v17);
    }
    v18 = a1[1];
    if ( v18 )
    {
      *(_QWORD *)(v18 + 24) = 15LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_BYTE *)v18 = 0;
      std::string::assign((void **)v18, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    v6 = a1[2];
    if ( v4 == v6 && !((__int64)(v6 - v4) >> 5) )
    {
      v7 = (__int64)(v4 - *a1) >> 5;
      if ( v7 == 0x7FFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v8 = v7 + 1;
      v9 = (v6 - *a1) >> 5;
      if ( 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) >= v9 )
        v10 = (v9 >> 1) + v9;
      else
        v10 = 0LL;
      if ( v10 < v8 )
        v10 = v8;
      std::vector<std::string>::_Reallocate(a1, v10);
    }
    v11 = (void **)(*a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
    v12 = a1[1];
    if ( v12 )
    {
      *(_QWORD *)(v12 + 24) = 15LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_BYTE *)v12 = 0;
      std::string::assign((void **)v12, v11, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  a1[1] += 32LL;
}
