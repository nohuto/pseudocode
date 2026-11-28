/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18002F1EC
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@1@1@Z @ 0x18002F2A8 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@M.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_std::unique_ptr_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval_std::default_delete_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval____lessGuid_std::allocator_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval_std::default_delete_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval________0___::_Insert_nohint_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval_std::default_delete_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval______&___ptr64_std::_Tree_node_std::pair__GUID_const__std::unique_ptr_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval_std::default_delete_Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval______void_____ptr64______ptr64__::_1_::catch$0 @ 0x1800E11CE (_std--_Tree_std--_Tmap_traits__GUID_std--unique_ptr_Microsoft--Diagnostics--CThrottleMonitor--CT.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::_Destroy_if_not_nil(
        __int64 a1,
        _QWORD *a2)
{
  void *v2; // rcx

  v2 = (void *)a2[6];
  if ( v2 )
    operator delete(v2);
  operator delete(a2);
}
