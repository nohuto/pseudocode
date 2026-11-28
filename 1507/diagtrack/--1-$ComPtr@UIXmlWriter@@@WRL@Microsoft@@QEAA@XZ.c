/*
 * XREFs of ??1?$ComPtr@UIXmlWriter@@@WRL@Microsoft@@QEAA@XZ @ 0x180035BC0
 * Callers:
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$0 @ 0x1800E6A87 (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$1 @ 0x1800E6A93 (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId_::_1_::dtor$1 @ 0x1800E84D0 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetConnectedAccountId_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId_::_1_::dtor$2 @ 0x1800E84DC (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetConnectedAccountId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId_::_1_::dtor$3 @ 0x1800E84E8 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetConnectedAccountId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$3 @ 0x1800E8EA4 (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$4 @ 0x1800E8EB4 (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$1 @ 0x1800E8F8C (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$3 @ 0x1800E8FA4 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$4 @ 0x1800E8FB0 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$5 @ 0x1800E8FBC (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$6 @ 0x1800E8FC8 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CTracer::SaveTraceToFile_::_1_::dtor$0 @ 0x1800E8FDA (_Microsoft--Diagnostics--CTracer--SaveTraceToFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$0 @ 0x1800E908E (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$1 @ 0x1800E909A (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$3 @ 0x1800EA8D5 (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::Execute_::_1_::dtor$5 @ 0x1800EAC64 (_Microsoft--Diagnostics--CGetRegKeyAction--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$3 @ 0x1800EAF13 (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CXMLFacade::InitializeFromFile_::_1_::dtor$0 @ 0x1800EE05D (_Microsoft--Diagnostics--CXMLFacade--InitializeFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CXMLFacade::InitializeFromFile_::_1_::dtor$1 @ 0x1800EE069 (_Microsoft--Diagnostics--CXMLFacade--InitializeFromFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CXMLFacade::InitializeFromString_char__::_1_::dtor$0 @ 0x1800EE4AA (_Microsoft--Diagnostics--CXMLFacade--InitializeFromString_char__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CXMLFacade::InitializeFromString_char__::_1_::dtor$1 @ 0x1800EE4B6 (_Microsoft--Diagnostics--CXMLFacade--InitializeFromString_char__--_1_--dtor$1.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IXmlWriter>::~ComPtr<IXmlWriter>(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
