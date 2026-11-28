/*
 * XREFs of ??1?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEAA@XZ @ 0x180009EE8
 * Callers:
 *     UtcSysprepGeneralize$dtor$24 @ 0x1800DE981 (UtcSysprepGeneralize$dtor$24.c)
 *     UtcSysprepGeneralize$dtor$27 @ 0x1800DE999 (UtcSysprepGeneralize$dtor$27.c)
 *     _Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern_::_1_::dtor$2 @ 0x1800DEFC2 (_Microsoft--Diagnostics--Utils--DeleteAllFilesWithPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileInPattern_::_1_::dtor$2 @ 0x1800DF19D (_Microsoft--Diagnostics--Utils--DoForEachFileInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern_::_1_::dtor$8 @ 0x1800DF1DF (_Microsoft--Diagnostics--Utils--DoForEachFileSystemItemInPattern_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles_::_1_::dtor$16 @ 0x1800DFF5E (_Microsoft--Diagnostics--CSettingsManager--LoadAllSettingsFiles_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$10 @ 0x1800E0D60 (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$15 @ 0x1800E0D78 (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$7 @ 0x1800E0E4B (_Microsoft--Diagnostics--CWERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$17 @ 0x1800E14E8 (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$22 @ 0x1800E1500 (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$29 @ 0x1800E2EF0 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$29.c)
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$32 @ 0x1800E2F20 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$32.c)
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$35 @ 0x1800E2F44 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$35.c)
 *     _Microsoft::Diagnostics::CProperty::TraverseProperty_::_1_::dtor$5 @ 0x1800E4110 (_Microsoft--Diagnostics--CProperty--TraverseProperty_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::Clear_::_1_::dtor$2 @ 0x1800E5372 (_Microsoft--Diagnostics--CRingBufferEventStore--Clear_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull_::_1_::dtor$2 @ 0x1800E53F6 (_Microsoft--Diagnostics--CRingBufferEventStore--GetPercentageFull_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$9 @ 0x1800E6ACF (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$14 @ 0x1800E6AF3 (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue_::_1_::dtor$6 @ 0x1800E8420 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--CreateComplexPropertyJsonValue_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateComplexPropertyJsonValue_::_1_::dtor$9 @ 0x1800E8444 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--CreateComplexPropertyJsonValue_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs_::_1_::dtor$3 @ 0x1800E9891 (_Microsoft--Diagnostics--CETWConsumer--ProcessOfflineETLLogs_--_1_--dtor$3.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    LOBYTE(a2) = v2 != a1;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 24), a2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
