/*
 * XREFs of ??1?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EE724
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion__::_1_::dtor$0 @ 0x1800EBFC6 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingModeSetting__::_1_::dtor$0 @ 0x1800EC0BE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingModeSetting__--_1_.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport__::_1_::dtor$0 @ 0x1800EC1B6 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSu.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters__::_1_::dtor$0 @ 0x1800EC2AE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageHandWritingRecognizeRareChara.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting__::_1_::dtor$0 @ 0x1800EC996 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollection.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance_::_1_::dtor$2 @ 0x1800F17FF (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--CreateInstance_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingModeSetting::CreateInstance_::_1_::dtor$2 @ 0x1800F199F (_SystemSettings--DataModel--CLanguageHandWritingModeSetting--CreateInstance_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance_::_1_::dtor$2 @ 0x1800F1B3F (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--CreateInst_ea_1800F1B3F.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters::CreateInstance_::_1_::dtor$2 @ 0x1800F1CDF (_SystemSettings--DataModel--CLanguageHandWritingRecognizeRareCharacters--CreateInst_ea_1800F1CDF.c)
 *     _SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance_::_1_::dtor$2 @ 0x1800F2988 (_SystemSettings--DataModel--CLanguageSpellCheckerOptionsCollectionSetting--CreateIn_ea_1800F2988.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$3 @ 0x1800F595B (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$4 @ 0x1800F5967 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$5 @ 0x1800F5973 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$9 @ 0x1800F59A3 (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$9.c)
 *     _SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting_::_1_::dtor$10 @ 0x1800F59AF (_SystemSettings--DataModel--CLanguageSpecificOptionsDynamicDatabase--GetSetting_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>::~ComPtr<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(a1);
}
