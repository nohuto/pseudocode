/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@Z @ 0x1800BFBA0
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x1800BFC48 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState____0___::_Insert_hint_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__&___ptr64_std::_Tree_node_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800ED5F6 (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Windows--Performance--CEventSourceHandler--CProvi.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState____0___::_Insert_nohint_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__&___ptr64_std::_Tree_node_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState__void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800ED645 (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Windows--Performance--CEventSourceHa_ea_1800ED645.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        _QWORD *a2)
{
  void *v3; // rcx

  a2[9] = 0LL;
  v3 = (void *)a2[6];
  if ( v3 )
  {
    operator delete(v3);
    a2[6] = 0LL;
    a2[7] = 0LL;
    a2[8] = 0LL;
  }
  operator delete(a2);
}
