/*
 * XREFs of ?GetComponentsForHost@HostComponentManager@@QEAAJAEBUHostIdentifier@@PEAV?$list@IV?$allocator@I@std@@@std@@@Z @ 0x180502990
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x18050139C (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBI@?$_List_buy@IV?$allocator@I@std@@@std@@QEAAPEAU?$_List_node@IPEAX@1@PEAU21@0AEBI@Z @ 0x180502418 (--$_Buynode@AEBI@-$_List_buy@IV-$allocator@I@std@@@std@@QEAAPEAU-$_List_node@IPEAX@1@PEAU21@0AEB.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@V12@@2@AEBUHostIdentifier@@@Z @ 0x1805031F0 (-equal_range@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$has.c)
 */

__int64 __fastcall HostComponentManager::GetComponentsForHost(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  __int64 **v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rbx
  __int64 *v8; // rbp
  _QWORD *v9; // rdi
  _DWORD *v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1168;
  v5 = (__int64 **)std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::equal_range(
                     a1 + 40,
                     &v13,
                     a2);
  v7 = *v5;
  v8 = v5[1];
  while ( v7 != v8 )
  {
    v9 = (_QWORD *)*a3;
    v10 = std::_List_buy<unsigned int>::_Buynode<unsigned int const &>(
            v6,
            (_QWORD *)*a3,
            *(_QWORD **)(*a3 + 8LL),
            (_DWORD *)v7 + 6);
    v11 = a3[1];
    v6 = 0xAAAAAAAAAAAAAA9LL - v11;
    if ( v11 == 0xAAAAAAAAAAAAAA9LL )
      std::_Xlength_error("list<T> too long");
    a3[1] = v11 + 1;
    v9[1] = v10;
    v4 = 0;
    **((_QWORD **)v10 + 1) = v10;
    v7 = (__int64 *)*v7;
  }
  return v4;
}
