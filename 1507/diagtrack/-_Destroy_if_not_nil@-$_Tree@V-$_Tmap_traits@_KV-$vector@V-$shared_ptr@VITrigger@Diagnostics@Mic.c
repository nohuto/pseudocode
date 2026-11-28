/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18006C30C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@1@1@Z @ 0x18006C378 (--$_Insert_at@AEAU-$pair@$$CB_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger__________0___::_Insert_hint_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger________&___ptr64_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger________void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E681E (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--vector_std--shared_ptr_Microsoft--Diagnostic.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger__________0___::_Insert_nohint_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger________&___ptr64_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger________void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E6847 (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--vector_std--shared_ptr_Microsof_ea_1800E6847.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rsi

  v2 = *(_QWORD **)(a2 + 40);
  if ( v2 )
  {
    v4 = *(_QWORD **)(a2 + 48);
    while ( v2 != v4 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2);
      v2 += 2;
    }
    operator delete(*(void **)(a2 + 40));
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  operator delete((void *)a2);
}
