/*
 * XREFs of ??$emplace@AEBUHostIdentifier@@AEAI@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEBUHostIdentifier@@AEAI@Z @ 0x18050282C
 * Callers:
 *     ?RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502BF0 (-RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@View.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBUHostIdentifier@@AEAI@?$_List_buy@U?$pair@$$CBUHostIdentifier@@I@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUHostIdentifier@@I@std@@PEAX@1@PEAU21@0AEBUHostIdentifier@@AEAI@Z @ 0x180502474 (--$_Buynode@AEBUHostIdentifier@@AEAI@-$_List_buy@U-$pair@$$CBUHostIdentifier@@I@std@@V-$allocato.c)
 *     ??$_Insert@AEAU?$pair@$$CBUHostIdentifier@@I@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUHostIdentifier@@I@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@1@@Z @ 0x180502644 (--$_Insert@AEAU-$pair@$$CBUHostIdentifier@@I@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_L.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::emplace<HostIdentifier const &,unsigned int &>(
        __int64 **a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  v6 = **a1;
  v7 = std::_List_buy<std::pair<HostIdentifier const,unsigned int>>::_Buynode<HostIdentifier const &,unsigned int &>(
         (__int64)a1,
         (_QWORD *)v6,
         *(_QWORD **)(v6 + 8),
         a3,
         a4);
  v8 = a1[1];
  if ( v8 == (__int64 *)0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 *)((char *)v8 + 1);
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)v7[1] = v7;
  v9 = std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Insert<std::pair<HostIdentifier const,unsigned int> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifier const,unsigned int>>>>>(
         a1,
         (__int64)v12,
         **a1 + 16,
         (_QWORD **)**a1);
  v10 = *(_QWORD *)v9;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(v9 + 8);
  result = a2;
  *(_QWORD *)a2 = v10;
  return result;
}
