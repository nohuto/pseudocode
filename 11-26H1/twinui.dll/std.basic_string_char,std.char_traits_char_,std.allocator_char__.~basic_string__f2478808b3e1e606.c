/*
 * XREFs of ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 * Callers:
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 *     ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ??1?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ
 *     ??1cloud_store_subscription_parameters@wil@@QEAA@XZ
 *     ??1CSharePickerExperienceManager@@UEAA@XZ
 *     ??1Exception@bond@@UEAA@XZ
 *     ??1Metadata@bond@@QEAA@XZ
 *     ??1Variant@bond@@QEAA@XZ
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor$4
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor$5
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$1
 *     _bond::detail::basic_string_stream_1024_std::allocator_char___::operator___unsigned_int__::_1_::dtor$0
 *     _bond::Metadata::Metadata_::_1_::dtor$1
 *     _bond::Metadata::Metadata_::_1_::dtor$5
 *     _bond::reflection::MetadataInit_::_1_::dtor$1
 *     _bond::reflection::MetadataInit_::_1_::dtor$1_0
 *     _bond::reflection::MetadataInit_::_1_::dtor$2
 *     _bond::reflection::MetadataInit_::_1_::dtor$2_0
 *     _CSharePickerExperienceManager::Show_::_1_::dtor$13
 *     _CSharePickerExperienceManager::ShowPicker_::_1_::dtor$0
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 *     _HSTRINGtoUTF8_::_1_::dtor$0
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char______void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__std::basic_string_char_std::char_traits_char__std::allocator_char______void________std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______&__::_1_::dtor$2
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::_Emplace_back_internal_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______const_&__::_1_::dtor$0
 *     _wil::cloud_store::get_type_name_wide_string_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$0
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$1
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$0
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$1
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::string::~string(__int64 a1)
{
  std::string::_Tidy_deallocate(a1);
}
