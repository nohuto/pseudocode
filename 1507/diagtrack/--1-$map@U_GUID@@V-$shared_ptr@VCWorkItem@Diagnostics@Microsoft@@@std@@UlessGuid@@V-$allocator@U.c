/*
 * XREFs of ??1?$map@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1800042D4
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$4 @ 0x1800E148D (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$4.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x180004FDC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@Ul.c)
 */

void __fastcall std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,lessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>>::~map<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,lessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,lessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::_Erase(
    a1,
    *((_QWORD *)*a1 + 1));
  *((_QWORD *)*a1 + 1) = *a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 2) = *a1;
  a1[1] = 0LL;
  operator delete(*a1);
}
