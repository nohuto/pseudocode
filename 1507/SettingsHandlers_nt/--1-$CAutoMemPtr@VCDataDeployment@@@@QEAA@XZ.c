/*
 * XREFs of ??1?$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ @ 0x180110220
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$2 @ 0x1800096C0 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$6 @ 0x18000970C (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$6.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$11 @ 0x18000976B (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$11.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$12 @ 0x180009777 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$12.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$13 @ 0x180009783 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$13.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$14 @ 0x18000978F (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$14.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::CRadioAirplaneMode_::_1_::dtor$1 @ 0x18018E9E8 (_SystemSettings--DataModel--CRadioAirplaneMode--CRadioAirplaneMode_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioInstance::CRadioInstance_::_1_::dtor$4 @ 0x18018EB5D (_SystemSettings--DataModel--CRadioInstance--CRadioInstance_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$1 @ 0x18018EDDF (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$2 @ 0x18018EDF2 (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::_CRadioAirplaneMode_::_1_::dtor$3 @ 0x18018EDFE (_SystemSettings--DataModel--CRadioAirplaneMode--_CRadioAirplaneMode_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$4 @ 0x18018EEDC (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$5 @ 0x18018EEEF (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CRadioInstance::_CRadioInstance_::_1_::dtor$6 @ 0x18018EEFB (_SystemSettings--DataModel--CRadioInstance--_CRadioInstance_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CDataDeployment>::~CAutoMemPtr<CDataDeployment>(__int64 a1)
{
  return CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
