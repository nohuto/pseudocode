/*
 * XREFs of ?erase@?$list@U?$pair@$$CBUHostIdentifier@@I@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@@Z @ 0x180503400
 * Callers:
 *     _std::_Hash_std::_Umap_traits_HostIdentifier_unsigned_int_std::_Uhash_compare_HostIdentifier_std::hash_HostIdentifier__std::equal_to_HostIdentifier____std::allocator_std::pair_HostIdentifier_const__unsigned_int____1___::_Insert_std::pair_HostIdentifier_const__unsigned_int__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_HostIdentifier_const__unsigned_int__________::_1_::catch$0 @ 0x180502757 (_std--_Hash_std--_Umap_traits_HostIdentifier_unsigned_int_std--_Uhash_compare_HostIdentifier_std.c)
 *     ?UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z @ 0x180502EBC (-UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<std::pair<HostIdentifier const,unsigned int>>::erase(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 v7; // [rsp+40h] [rbp+18h]

  v4 = *a3;
  v7 = *a3;
  if ( a3 != *a1 )
  {
    *(_QWORD *)a3[1] = *a3;
    *(_QWORD *)(*a3 + 8) = a3[1];
    operator delete(a3);
    a1[1] = (__int64 *)((char *)a1[1] - 1);
    v4 = v7;
  }
  *a2 = v4;
  return a2;
}
