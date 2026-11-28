/*
 * XREFs of ??1LanguageFeatureMetadata@@QEAA@XZ @ 0x18011CAB4
 * Callers:
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_enum_PayloadType_____ptr64__::_1_::dtor$2 @ 0x18011B9C4 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_enum_Payl_ea_18011B9C4.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$2 @ 0x18011BAC5 (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_std--_Vec_ea_18011BAC5.c)
 *     _CLanguageFeaturesOnDemandSingleton::IsFeaturePayloadStateLessThan_::_1_::dtor$0 @ 0x18011D907 (_CLanguageFeaturesOnDemandSingleton--IsFeaturePayloadStateLessThan_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall LanguageFeatureMetadata::~LanguageFeatureMetadata(LanguageFeatureMetadata *this)
{
  std::wstring::_Tidy((_QWORD *)this + 1, 1, 0LL);
}
