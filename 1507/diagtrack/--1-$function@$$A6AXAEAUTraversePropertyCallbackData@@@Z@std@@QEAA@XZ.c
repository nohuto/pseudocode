/*
 * XREFs of ??1?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ @ 0x180009CB4
 * Callers:
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180010984 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B37C (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031004 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@UTraversePropertyCallbackData@@@Z @ 0x18004F544 (-TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AXAEAUTraversePropertyCa.c)
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@@Z @ 0x18005F978 (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z @ 0x18006D6E8 (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z.c)
 *     ?CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007C2A4 (-CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_s.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileInPattern_::_1_::dtor$0 @ 0x1800DF191 (_Microsoft--Diagnostics--Utils--DoForEachFileInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern_::_1_::dtor$0 @ 0x1800DF1AF (_Microsoft--Diagnostics--Utils--DoForEachFileSystemItemInPattern_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern_::_1_::dtor$2 @ 0x1800DF1EB (_Microsoft--Diagnostics--Utils--DoForEachFileSystemItemInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$13 @ 0x1800E0D6C (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$20 @ 0x1800E14F4 (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::CProperty::TraverseProperty_::_1_::dtor$1 @ 0x1800E40EC (_Microsoft--Diagnostics--CProperty--TraverseProperty_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers_::_1_::dtor$0 @ 0x1800E5408 (_Microsoft--Diagnostics--CRingBufferEventStore--DoForApplicableRingBuffers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$6 @ 0x1800E6ADB (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue_::_1_::dtor$1 @ 0x1800E842C (_Microsoft--Diagnostics--CAsimovTriggerSerializer--CreateComplexPropertyJsonValue_--_1_--dtor$1.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r14
  __int64 result; // rax
  __int64 v5; // r14

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    LOBYTE(a2) = v2 != a1;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 24), a2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    LOBYTE(a2) = v5 != a1;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v5 + 32LL))(*(_QWORD *)(a1 + 24), a2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
