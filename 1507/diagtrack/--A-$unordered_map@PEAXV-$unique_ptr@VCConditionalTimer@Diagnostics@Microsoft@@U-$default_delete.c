/*
 * XREFs of ??A?$unordered_map@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@U?$hash@PEAX@2@U?$equal_to@PEAX@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@1@AEBQEAX@Z @ 0x18002A3FC
 * Callers:
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180029A98 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x18002A5A4 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ??$_Insert@AEAU?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@@Z @ 0x18002A814 (--$_Insert@AEAU-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_del.c)
 *     ??$_Buynode@U?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18002AA9C (--$_Buynode@U-$pair@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delet.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unordered_map<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::operator[](
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  _BYTE v14[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
    a1,
    &v15,
    a2);
  v5 = *(_QWORD **)a1;
  v6 = v15;
  if ( v15 == *(_QWORD *)a1 )
  {
    v12 = *a2;
    v15 = 0LL;
    v13 = 0LL;
    v7 = *v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64 *, __int64))std::_List_buy<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::_Buynode<std::pair<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>)(
           v4,
           *v5,
           *(_QWORD *)(*v5 + 8LL),
           &v12,
           -2LL);
    v9 = *(_QWORD *)(a1 + 8);
    if ( v9 == 0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    *(_QWORD *)(a1 + 8) = v9 + 1;
    *(_QWORD *)(v7 + 8) = v8;
    **(_QWORD **)(v8 + 8) = v8;
    v6 = *(_QWORD *)std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::_Insert<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>>>>(
                      a1,
                      v14,
                      **(_QWORD **)a1 + 16LL);
    v10 = v13;
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 32) >= 8uLL )
        operator delete(*(void **)(v13 + 8));
      *(_QWORD *)(v10 + 32) = 7LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_WORD *)(v10 + 8) = 0;
      operator delete((void *)v10);
    }
  }
  return v6 + 24;
}
