/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800C2350
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x1800C1B58 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x1800C2510 (-_Check_size@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_U.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x1800C2510 (-_Check_size@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_U.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Insert<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD **v19; // rcx

  try
  {
    v8 = 0LL;
    v7 = 0xCBF29CE484222325uLL;
    do
      v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + v8++) ^ v7);
    while ( v8 < 8 );
    v9 = (HIDWORD(v7) ^ v7) & *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)(a1 + 48) <= v9 )
      v9 += -1LL - (*(_QWORD *)(a1 + 40) >> 1);
    v10 = *(_QWORD **)a1;
    v11 = 2 * v9;
    v12 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)a1 != *(_QWORD *)(v12 + 16 * v9) )
    {
      v10 = **(_QWORD ***)(v12 + 16 * v9 + 8);
      if ( v10 != *(_QWORD **)(v12 + 16 * v9) )
      {
        v13 = 2 * v9;
        while ( 1 )
        {
          v10 = (_QWORD *)v10[1];
          if ( *a3 == v10[2] )
            break;
          if ( v10 == *(_QWORD **)(v12 + 8 * v13) )
            goto LABEL_24;
        }
        v10 = (_QWORD *)*v10;
      }
    }
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Destroy_if_not_nil(
      a1,
      a4);
    throw;
  }
LABEL_24:
  v14 = *a4;
  if ( v10 != *a4 )
  {
    *a4[1] = v14;
    *(_QWORD *)v14[1] = v10;
    *(_QWORD *)v10[1] = a4;
    v15 = (_QWORD *)v10[1];
    v10[1] = v14[1];
    v14[1] = a4[1];
    a4[1] = v15;
  }
  v16 = *(_QWORD *)(a1 + 16);
  v17 = *(_QWORD **)(v16 + 8 * v11);
  if ( v17 == *(_QWORD **)a1 )
  {
    *(_QWORD *)(v16 + 8 * v11) = a4;
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v11 + 8) = a4;
  }
  else if ( v17 == v10 )
  {
    *(_QWORD *)(v16 + 8 * v11) = a4;
  }
  else
  {
    v18 = *(_QWORD **)(v16 + 8 * v11 + 8);
    v19 = (_QWORD **)*v18;
    *(_QWORD *)(v16 + 8 * v11 + 8) = *v18;
    if ( v19 != a4 )
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v11 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v11 + 8) + 8LL);
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Check_size(a1);
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
