/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x18006975C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@1@1@Z @ 0x1800697C8 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Micr.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______lessGuid_std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__________0___::_Insert_hint_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario________&___ptr64_std::_Tree_node_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario________void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E651F (_std--_Tree_std--_Tmap_traits__GUID_std--vector_std--shared_ptr_Microsoft--Diagnostics--CInFligh.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______lessGuid_std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__________0___::_Insert_nohint_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario________&___ptr64_std::_Tree_node_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario________void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E6548 (_std--_Tree_std--_Tmap_traits__GUID_std--vector_std--shared_ptr_Microsoft--Diagnost_ea_1800E6548.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,lessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rsi

  v2 = *(_QWORD **)(a2 + 48);
  if ( v2 )
  {
    v4 = *(_QWORD **)(a2 + 56);
    while ( v2 != v4 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2);
      v2 += 2;
    }
    operator delete(*(void **)(a2 + 48));
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_QWORD *)(a2 + 64) = 0LL;
  }
  operator delete((void *)a2);
}
