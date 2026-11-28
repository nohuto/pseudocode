/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@2@@Z @ 0x180017C10
 * Callers:
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18007E678 (-Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScena.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800188C4 (-_Reallocate@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 *v3; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx

  v3 = a2;
  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    v11 = a1[2];
    if ( v4 == v11 && !((__int64)(v11 - v4) >> 4) )
    {
      v12 = (__int64)(v4 - *a1) >> 4;
      if ( v12 == 0xFFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v13 = v12 + 1;
      v14 = (v11 - *a1) >> 4;
      if ( 0xFFFFFFFFFFFFFFFLL - (v14 >> 1) >= v14 )
        v15 = (v14 >> 1) + v14;
      else
        v15 = 0LL;
      if ( v15 < v13 )
        v15 = v13;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reallocate(a1, v15);
    }
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    v6 = a1[2];
    if ( v4 == v6 && !((__int64)(v6 - v4) >> 4) )
    {
      v7 = (__int64)(v4 - *a1) >> 4;
      if ( v7 == 0xFFFFFFFFFFFFFFFLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v8 = v7 + 1;
      v9 = (v6 - *a1) >> 4;
      if ( 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) >= v9 )
        v10 = (v9 >> 1) + v9;
      else
        v10 = 0LL;
      if ( v10 < v8 )
        v10 = v8;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reallocate(a1, v10);
    }
    v3 = (__int64 *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  v16 = (_QWORD *)a1[1];
  if ( v16 )
  {
    *v16 = 0LL;
    v16[1] = 0LL;
    v17 = v3[1];
    v18 = *v3;
    if ( v17 )
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(v16, v18, v17);
  }
  a1[1] += 16LL;
}
