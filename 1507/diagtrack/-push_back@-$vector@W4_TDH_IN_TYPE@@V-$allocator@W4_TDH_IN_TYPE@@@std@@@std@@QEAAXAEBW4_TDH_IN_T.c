/*
 * XREFs of ?push_back@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_TYPE@@@Z @ 0x1800A502C
 * Callers:
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A40AC (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z @ 0x1800A5168 (-_Reallocate@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<enum _TDH_IN_TYPE>::push_back(_QWORD *a1, _DWORD *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  _DWORD *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  _DWORD *v17; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    v12 = a1[2];
    if ( v4 == v12 && !((__int64)(v12 - v4) >> 2) )
    {
      v13 = (__int64)(v4 - *a1) >> 2;
      if ( v13 == 0x3FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v14 = v13 + 1;
      v15 = (v12 - *a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v15 >> 1) >= v15 )
        v16 = (v15 >> 1) + v15;
      else
        v16 = 0LL;
      if ( v16 < v14 )
        v16 = v14;
      std::vector<enum _TDH_IN_TYPE>::_Reallocate(a1, v16);
    }
    v17 = (_DWORD *)a1[1];
    if ( v17 )
      *v17 = *a2;
  }
  else
  {
    v5 = a1[2];
    v6 = ((__int64)a2 - *a1) >> 2;
    if ( v4 == v5 && !((__int64)(v5 - v4) >> 2) )
    {
      v7 = (__int64)(v4 - *a1) >> 2;
      if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v8 = v7 + 1;
      v9 = (v5 - *a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v9 >> 1) >= v9 )
        v10 = (v9 >> 1) + v9;
      else
        v10 = 0LL;
      if ( v10 < v8 )
        v10 = v8;
      std::vector<enum _TDH_IN_TYPE>::_Reallocate(a1, v10);
    }
    v11 = (_DWORD *)a1[1];
    if ( v11 )
      *v11 = *(_DWORD *)(*a1 + 4 * v6);
  }
  a1[1] += 4LL;
}
