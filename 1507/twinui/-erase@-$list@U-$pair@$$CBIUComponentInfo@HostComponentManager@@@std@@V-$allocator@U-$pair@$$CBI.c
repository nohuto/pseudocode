/*
 * XREFs of ?erase@?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@@Z @ 0x180503388
 * Callers:
 *     ??$_Insert@AEAU?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBIUComponentInfo@HostComponentManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@1@@Z @ 0x1805024DC (--$_Insert@AEAU-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$_List_unchecked_iterato.c)
 *     _std::_Hash_std::_Umap_traits_unsigned_int_HostComponentManager::ComponentInfo_std::_Uhash_compare_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int____std::allocator_std::pair_unsigned_int_const__HostComponentManager::ComponentInfo____0___::_Insert_std::pair_unsigned_int_const__HostComponentManager::ComponentInfo__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_int_const__HostComponentManager::ComponentInfo__________::_1_::catch$0 @ 0x180502613 (_std--_Hash_std--_Umap_traits_unsigned_int_HostComponentManager--ComponentInfo_std--_Uhash_compa.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@0@Z @ 0x1805032B4 (-erase@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_QWORD *__fastcall std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::erase(
        void **a1,
        _QWORD *a2,
        void *a3)
{
  _QWORD *v4; // rax
  _QWORD *v8; // [rsp+40h] [rbp+18h]

  v4 = *(_QWORD **)a3;
  v8 = *(_QWORD **)a3;
  if ( a3 != *a1 )
  {
    **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)a3 + 5);
    operator delete(a3);
    a1[1] = (char *)a1[1] - 1;
    v4 = v8;
  }
  *a2 = v4;
  return a2;
}
