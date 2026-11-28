/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800180C0
 * Callers:
 *     _Microsoft::Diagnostics::Utils::SetTokenAclOnFile_::_1_::dtor$1 @ 0x1800DEC29 (_Microsoft--Diagnostics--Utils--SetTokenAclOnFile_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::GetPlatformInfo_::_1_::dtor$1 @ 0x1800DF669 (_Microsoft--Diagnostics--Utils--GetPlatformInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::GetPlatformInfo_::_1_::dtor$2 @ 0x1800DF675 (_Microsoft--Diagnostics--Utils--GetPlatformInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::RegistryUpdateThreadProc_::_1_::dtor$0 @ 0x1800E25D3 (_Microsoft--Diagnostics--CMetadataEngine--RegistryUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults_::_1_::dtor$2 @ 0x1800E3723 (_Microsoft--Diagnostics--CScenarioManager--WriteScenarioParseResults_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Read_::_1_::dtor$0 @ 0x1800E6EA0 (_Microsoft--Diagnostics--CRingBuffer--Read_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer_::_1_::dtor$0 @ 0x1800E6F5C (_Microsoft--Diagnostics--CRingBuffer--CommitPreCompressBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::dtor$0 @ 0x1800E7076 (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BCryptProvider::HashString_unsigned___int64__::_1_::dtor$0 @ 0x1800E857E (_Microsoft--Diagnostics--BCryptProvider--HashString_unsigned___int64__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$2 @ 0x1800EA4AA (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetMemoryInfoAction::Execute_::_1_::dtor$4 @ 0x1800EA8E1 (_Microsoft--Diagnostics--CGetMemoryInfoAction--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$0 @ 0x1800EABA2 (_Microsoft--Diagnostics--CGetProcessDumpAction--BuildInheritHandleAttributeList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl_::_1_::dtor$3 @ 0x1800EAD6F (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateValuesImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl_::_1_::dtor$4 @ 0x1800EADC9 (_Microsoft--Diagnostics--CGetRegKeyAction--EnumerateSingleValueImpl_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$6 @ 0x1800EAF37 (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute_::_1_::dtor$1 @ 0x1800EB53C (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Execute_::_1_::dtor$3 @ 0x1800EB554 (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800ECD89 (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$1 @ 0x1800ECEB5 (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTdhFacade::OnEvent_::_1_::dtor$0 @ 0x1800ED377 (_Microsoft--Diagnostics--CTdhFacade--OnEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$13 @ 0x1800ED428 (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$16 @ 0x1800ED434 (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$0 @ 0x1800EDD87 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x1800EDD93 (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::BCryptProvider::HashData_::_1_::dtor$0 @ 0x1800EE873 (_Microsoft--Diagnostics--BCryptProvider--HashData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(void **a1)
{
  operator delete[](*a1);
}
