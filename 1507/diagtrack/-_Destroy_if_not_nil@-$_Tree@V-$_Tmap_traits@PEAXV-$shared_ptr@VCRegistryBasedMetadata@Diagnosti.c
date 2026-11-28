/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18003D53C
 * Callers:
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18003CDAC (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@s.c)
 *     ??$_Insert_at@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x18003D784 (--$_Insert_at@AEAU-$pair@QEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@.c)
 *     _std::_Tree_std::_Tmap_traits_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata______0___::_Insert_nohint_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata____&___ptr64_std::_Tree_node_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata____void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E2867 (_std--_Tree_std--_Tmap_traits_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics--CRegistryBa.c)
 *     _std::_Tree_std::_Tmap_traits_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata______0___::_Insert_hint_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata____&___ptr64_std::_Tree_node_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata____void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E2901 (_std--_Tree_std--_Tmap_traits_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics_ea_1800E2901.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        _QWORD *a2)
{
  volatile signed __int32 *v2; // rdi

  v2 = (volatile signed __int32 *)a2[6];
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  operator delete(a2);
}
