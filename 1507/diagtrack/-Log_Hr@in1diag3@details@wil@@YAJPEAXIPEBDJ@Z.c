/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58
 * Callers:
 *     ?StandaloneMain@@YAXXZ @ 0x180008A00 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88 (-UploadEtlFilesMain@@YAXXZ.c)
 *     ??1WithFileIoPriority@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000B480 (--1WithFileIoPriority@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001F194 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B37C (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F490 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18005F134 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18005F428 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     _lambda_f332cefa0d4b2bdb5a834881ace2d124_::operator() @ 0x18006E82C (_lambda_f332cefa0d4b2bdb5a834881ace2d124_--operator().c)
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ECE8 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180082B9C (-ResumeThrottledAoT@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B5860 (-IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-$pa.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BCB90 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1BCryptProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA4E0 (--1BCryptProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HashData@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@AEA_KPEBE_KK@Z @ 0x1800DA530 (-HashData@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@$$BY0A@EU-$default_delete@.c)
 *     _Microsoft::Diagnostics::CSettingsManager::GetQueryParameters_::_1_::catch$0 @ 0x1800E03CD (_Microsoft--Diagnostics--CSettingsManager--GetQueryParameters_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature_::_1_::catch$0 @ 0x1800E041B (_Microsoft--Diagnostics--CSettingsManager--RegisterTelemetryFeature_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::UnregisterTelemetryFeature_::_1_::catch$0 @ 0x1800E0496 (_Microsoft--Diagnostics--CSettingsManager--UnregisterTelemetryFeature_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient_::_1_::catch$0 @ 0x1800E0589 (_Microsoft--Diagnostics--CSettingsManager--LaunchConfigFlightClient_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer_::_1_::catch$0 @ 0x1800E0BC4 (_Microsoft--Diagnostics--CSystemStateManager--UnregisterConditionalTimer_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::EventTimerCallback_::_1_::catch$0 @ 0x1800E0C0F (_Microsoft--Diagnostics--CSystemStateManager--EventTimerCallback_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::WorkerCallback_::_1_::catch$0 @ 0x1800E15AB (_Microsoft--Diagnostics--CEscalationEngine--WorkerCallback_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch$0 @ 0x1800E1F2A (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::_CMetadataEngine_::_1_::catch$0 @ 0x1800E246C (_Microsoft--Diagnostics--CMetadataEngine--_CMetadataEngine_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$0 @ 0x1800E24FF (_Microsoft--Diagnostics--CMetadataEngine--QueryMetadata_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::QueryMetadata_::_1_::catch$0_0 @ 0x1800E254A (_Microsoft--Diagnostics--CMetadataEngine--QueryMetadata_--_1_--catch$0_0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::catch$0 @ 0x1800E2D0B (_Microsoft--Diagnostics--CScenarioManager--RuleUpdateThreadProc_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateTraceState_::_1_::catch$0 @ 0x1800E342A (_Microsoft--Diagnostics--CScenarioManager--UpdateTraceState_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::catch$0 @ 0x1800E53A8 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$0 @ 0x1800E568F (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::catch$0 @ 0x1800E57CE (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEvent_::_1_::catch$0 @ 0x1800E5D1E (_Microsoft--Diagnostics--CMatchEngine--ProcessEvent_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::UploadTelemetryEvent_::_1_::catch$0 @ 0x1800E5E38 (_Microsoft--Diagnostics--CMatchEngine--UploadTelemetryEvent_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios_::_1_::catch$0 @ 0x1800E6439 (_Microsoft--Diagnostics--CMatchEngine--FireZeroTriggerScenarios_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::StartMatchEngine_::_1_::catch$0 @ 0x1800E6499 (_Microsoft--Diagnostics--CMatchEngine--StartMatchEngine_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::catch$0 @ 0x1800E709A (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::catch$0 @ 0x1800E7C18 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GeneratePartAObject_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::catch$1 @ 0x1800E7CCA (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GeneratePartAObject_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::CTraceManager::_CTraceManager_::_1_::catch$0 @ 0x1800E8708 (_Microsoft--Diagnostics--CTraceManager--_CTraceManager_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTraceManager::CancelAOT_::_1_::catch$0 @ 0x1800E88BD (_Microsoft--Diagnostics--CTraceManager--CancelAOT_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTraceManager::CancelAlternativeTrace_::_1_::catch$0 @ 0x1800E8908 (_Microsoft--Diagnostics--CTraceManager--CancelAlternativeTrace_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTraceManager::StopAlternativeTraceIfExpired_::_1_::catch$0 @ 0x1800E8B7E (_Microsoft--Diagnostics--CTraceManager--StopAlternativeTraceIfExpired_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTraceManager::RestartSavedTraces_::_1_::catch$0 @ 0x1800E8C32 (_Microsoft--Diagnostics--CTraceManager--RestartSavedTraces_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTraceManager::CancelAllUnexpectedTraces_::_1_::catch$0 @ 0x1800E8D28 (_Microsoft--Diagnostics--CTraceManager--CancelAllUnexpectedTraces_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTraceManager::CancelAllTraces_::_1_::catch$0 @ 0x1800E8D67 (_Microsoft--Diagnostics--CTraceManager--CancelAllTraces_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTracer::_CTracer_::_1_::catch$0 @ 0x1800E8F41 (_Microsoft--Diagnostics--CTracer--_CTracer_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::catch$0 @ 0x1800E90CA (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$0 @ 0x1800E96CD (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::IsSatisfied_::_1_::catch$0 @ 0x1800EC9E9 (_Microsoft--Diagnostics--CDualPropertyFilter--IsSatisfied_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::catch$0 @ 0x1800ECDB9 (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::catch$0 @ 0x1800ECECD (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::IsSatisfied_::_1_::catch$0 @ 0x1800ED02C (_Microsoft--Diagnostics--CSinglePropertyFilter--IsSatisfied_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::catch$0 @ 0x1800ED1BD (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetIdentityProperty_::_1_::catch$0 @ 0x1800EE63C (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetIdentityProperty_--_1_--catch$0.c)
 *     __lambda_0c2fb4d349778397fe42a91d8f6449a2_::operator()_::_1_::catch$0 @ 0x1800EE6BA (__lambda_0c2fb4d349778397fe42a91d8f6449a2_--operator()_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateTicketEntryWindows_::_1_::catch$0 @ 0x1800EE708 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateTicketEntryWindows_--_1_--catch$0.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180006D28 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (unsigned int)a4);
  return v4;
}
