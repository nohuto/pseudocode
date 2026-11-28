/*
 * XREFs of ??1?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800051B8
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@H@Z @ 0x180052070 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$0 @ 0x1800E16F8 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario_::_1_::dtor$0 @ 0x1800E1982 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--ParseOneScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$5 @ 0x1800E1A69 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::dtor$5 @ 0x1800E22C4 (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor$2 @ 0x1800E2DEB (_Microsoft--Diagnostics--CScenarioManager--GetActionableScenariosByTrigger_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x1800E2E26 (_Microsoft--Diagnostics--CScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x1800E2E5E (_Microsoft--Diagnostics--CScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback_::_1_::dtor$0 @ 0x1800E3334 (_Microsoft--Diagnostics--CScenarioManager--ScenarioLoadCallback_--_1_--dtor$0.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction_____::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction______::_1_::catch$0 @ 0x1800E376B (_std--vector_std--shared_ptr_Microsoft--Diagnostics--IAction__std--allocator_std--shared_ptr_Mic.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$9 @ 0x1800E44B1 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$10 @ 0x1800E44C4 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$11 @ 0x1800E44D7 (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CScenarioDef::CScenarioDef_::_1_::dtor$12 @ 0x1800E44EA (_Microsoft--Diagnostics--CScenarioDef--CScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CMatchEngine::ProcessEvent_::_1_::dtor$2 @ 0x1800E5CE2 (_Microsoft--Diagnostics--CMatchEngine--ProcessEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMatchEngine::UploadTelemetryEvent_::_1_::dtor$1 @ 0x1800E5DB9 (_Microsoft--Diagnostics--CMatchEngine--UploadTelemetryEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios_::_1_::dtor$0 @ 0x1800E6413 (_Microsoft--Diagnostics--CMatchEngine--FireZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _std::map__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______lessGuid_std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario___________::operator[]_::_1_::dtor$0 @ 0x1800E64DB (_std--map__GUID_std--vector_std--shared_ptr_Microsoft--Diagnostics--CInFlightScenario__std--allo.c)
 *     _Microsoft::Diagnostics::CScenarioStateModel::ApplyTrigger_::_1_::dtor$5 @ 0x1800E66AE (_Microsoft--Diagnostics--CScenarioStateModel--ApplyTrigger_--_1_--dtor$5.c)
 *     _std::map_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$0 @ 0x1800E6B62 (_std--map_unsigned___int64_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--al.c)
 *     _Microsoft::Diagnostics::CTransition::IsSatisfied_::_1_::dtor$6 @ 0x1800E6BF7 (_Microsoft--Diagnostics--CTransition--IsSatisfied_--_1_--dtor$6.c)
 *     _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger_____::operator__::_1_::catch$0 @ 0x1800E6D1F (_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--allocator_std--shared_ptr_Mi.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$0 @ 0x1800E6D97 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800E6D97.c)
 *     _Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger_::_1_::dtor$1 @ 0x1800E95E0 (_Microsoft--Diagnostics--CETWConsumer--StartFileBackedShutdownLogger_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1);
      v1 += 2;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
