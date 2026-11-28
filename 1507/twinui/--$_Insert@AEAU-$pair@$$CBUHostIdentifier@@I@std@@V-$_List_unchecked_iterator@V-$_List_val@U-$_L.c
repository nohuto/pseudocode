/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBUHostIdentifier@@I@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUHostIdentifier@@I@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@1@@Z @ 0x180502644
 * Callers:
 *     ??$emplace@AEBUHostIdentifier@@AEAI@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEBUHostIdentifier@@AEAI@Z @ 0x18050282C (--$emplace@AEBUHostIdentifier@@AEAI@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAAXXZ @ 0x180503198 (-_Reinsert@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$hash@.c)
 * Callees:
 *     ??R?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@QEBA_NAEBUHostIdentifier@@0@Z @ 0x1805028D0 (--R-$_Uhash_compare@UHostIdentifier@@U-$hash@UHostIdentifier@@@std@@U-$equal_to@UHostIdentifier@.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAAXXZ @ 0x180503040 (-_Check_size@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$has.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805030C0 (-_End@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@I.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEBA_KAEBUHostIdentifier@@@Z @ 0x1805030EC (-_Hashval@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$hash@U.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Insert<std::pair<HostIdentifier const,unsigned int> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifier const,unsigned int>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD **a4)
{
  __int64 v8; // rax
  _QWORD *v9; // r15
  __int64 v10; // rcx
  _QWORD *v11; // r10
  __int64 v12; // r11
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // r11
  __int64 v16; // rdx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD **v19; // rcx
  char v22; // [rsp+70h] [rbp+18h] BYREF
  _QWORD **v23; // [rsp+78h] [rbp+20h]

  v23 = a4;
  try
  {
    v8 = std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Hashval(
           a1,
           a3);
    v11 = *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                        a1,
                        &v22,
                        v8);
    v10 = a1[2];
    v9 = *(_QWORD **)(v10 + 16 * v12);
    while ( v11 != v9 )
    {
      if ( !(unsigned __int8)std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>::operator()(
                               v10,
                               a3,
                               v11[1] + 16LL) )
      {
        v11 = (_QWORD *)*v11;
        goto LABEL_16;
      }
    }
  }
  catch ( ... )
  {
    std::list<std::pair<HostIdentifier const,unsigned int>>::erase(a1, &v22, v23);
    throw;
  }
LABEL_16:
  v13 = *a4;
  if ( v11 != *a4 )
  {
    *a4[1] = v13;
    *(_QWORD *)v13[1] = v11;
    *(_QWORD *)v11[1] = a4;
    v14 = (_QWORD *)v11[1];
    v11[1] = v13[1];
    v13[1] = a4[1];
    a4[1] = v14;
  }
  v15 = 2 * v12;
  v16 = a1[2];
  v17 = *(_QWORD **)(v16 + 8 * v15);
  if ( v17 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(v16 + 8 * v15) = a4;
    *(_QWORD *)(a1[2] + 8 * v15 + 8) = a4;
  }
  else if ( v17 == v11 )
  {
    *(_QWORD *)(v16 + 8 * v15) = a4;
  }
  else
  {
    v18 = *(_QWORD **)(v16 + 8 * v15 + 8);
    v19 = (_QWORD **)*v18;
    *(_QWORD *)(v16 + 8 * v15 + 8) = *v18;
    if ( v19 != a4 )
      *(_QWORD *)(a1[2] + 8 * v15 + 8) = *(_QWORD *)(*(_QWORD *)(a1[2] + 8 * v15 + 8) + 8LL);
  }
  std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Check_size(a1);
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
