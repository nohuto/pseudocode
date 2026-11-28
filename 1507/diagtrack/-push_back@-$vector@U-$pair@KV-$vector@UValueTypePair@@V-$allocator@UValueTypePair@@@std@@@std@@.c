/*
 * XREFs of ?push_back@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@@Z @ 0x1800AB7C8
 * Callers:
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AAB30 (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800AB928 (-_Reallocate@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std.c)
 */

void __fastcall std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::push_back(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx

  v3 = a2;
  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    v11 = a1[2];
    if ( v4 == v11 && !((__int64)(v11 - v4) >> 5) )
    {
      v12 = (__int64)(v4 - *a1) >> 5;
      if ( v12 == 0x7FFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v13 = v12 + 1;
      v14 = (v11 - *a1) >> 5;
      if ( 0x7FFFFFFFFFFFFFFLL - (v14 >> 1) >= v14 )
        v15 = (v14 >> 1) + v14;
      else
        v15 = 0LL;
      if ( v15 < v13 )
        v15 = v13;
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Reallocate(a1, v15);
    }
  }
  else
  {
    v5 = a2 - *a1;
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
      std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Reallocate(a1, v10);
    }
    v3 = *a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
  }
  v16 = a1[1];
  if ( v16 )
  {
    *(_DWORD *)v16 = *(_DWORD *)v3;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
    *(_QWORD *)(v16 + 8) = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v16 + 16) = *(_QWORD *)(v3 + 16);
    *(_QWORD *)(v16 + 24) = *(_QWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  a1[1] += 32LL;
}
