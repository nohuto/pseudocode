/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18002F21C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x18002F52C (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::IForwarder__lessGuid_std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder______0___::_Insert_hint_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder____&___ptr64_std::_Tree_node_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder____void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E1269 (_std--_Tree_std--_Tmap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--IForwarder__lessGuid.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::shared_ptr_Microsoft::Diagnostics::IForwarder__lessGuid_std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder______0___::_Insert_nohint_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder____&___ptr64_std::_Tree_node_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder____void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E12B8 (_std--_Tree_std--_Tmap_traits__GUID_std--shared_ptr_Microsoft--Diagnostics--IForwar_ea_1800E12B8.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,lessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2 + 6);
  operator delete(a2);
}
