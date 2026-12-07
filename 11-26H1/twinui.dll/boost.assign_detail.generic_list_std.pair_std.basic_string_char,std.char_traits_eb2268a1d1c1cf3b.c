/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAA@XZ
 * Callers:
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$2
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata___::_1_::dtor$4
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$5
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$2
 *     _Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata_::_1_::dtor$5
 * Callees:
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::~generic_list<std::pair<std::string,std::string>>(
        void **a1)
{
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(a1);
}
