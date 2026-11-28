/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180028C10
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor$2 @ 0x1800E01E6 (_Microsoft--Diagnostics--CSettingsManager--ParseSettings_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CProperty::CreateStructure_::_1_::dtor$0 @ 0x1800E3FB4 (_Microsoft--Diagnostics--CProperty--CreateStructure_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CProperty::AddStructure_::_1_::dtor$0 @ 0x1800E3FFE (_Microsoft--Diagnostics--CProperty--AddStructure_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CProperty::AddPropertyToStructure_::_1_::dtor$1 @ 0x1800E401C (_Microsoft--Diagnostics--CProperty--AddPropertyToStructure_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CProperty::ConvertStructureArrayToDictionaryAndDeleteNullables_::_1_::dtor$0 @ 0x1800E4066 (_Microsoft--Diagnostics--CProperty--ConvertStructureArrayToDictionaryAndDeleteNullables_--_1_--d.c)
 *     _Microsoft::Diagnostics::CProperty::ConvertStructureArrayToDictionaryWork_::_1_::dtor$0 @ 0x1800E40B6 (_Microsoft--Diagnostics--CProperty--ConvertStructureArrayToDictionaryWork_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile_::_1_::dtor$4 @ 0x1800E6AB7 (_Microsoft--Diagnostics--CInFlightScenario--WriteInFlightScenarioToFile_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CPropertySet::GetAllPropertySetData_::_1_::dtor$0 @ 0x1800E6BB3 (_Microsoft--Diagnostics--CPropertySet--GetAllPropertySetData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratSyntheticScenarioEventPartCObject_::_1_::dtor$19 @ 0x1800E7E48 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GeneratSyntheticScenarioEventPar_ea_1800E7E48.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::~vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>(
        __int64 a1)
{
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy(a1);
}
