/*
 * XREFs of ??1Metadata@bond@@QEAA@XZ
 * Callers:
 *     ??1FieldDef@bond@@QEAA@XZ
 *     ??1StructDef@bond@@QEAA@XZ
 *     __dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata___::_1_::dtor$3
 *     _bond::reflection::MetadataInit_::_1_::dtor$0
 *     _bond::reflection::MetadataInit_::_1_::dtor$0_0
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettings::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettings::Schema::s_appTools_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata__
 *     _dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerTool::Schema::s_virtualKeyActions_metadata__
 *     _std::_Uninitialized_copy_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef____::_1_::dtor$1
 *     _Windows::Data::Input::RadialControllerActionsCache::Schema::GetMetadata_::_1_::dtor$17
 *     _Windows::Data::Input::RadialControllerSettings::Schema::GetMetadata_::_1_::dtor$17
 *     _Windows::Data::Input::RadialControllerTool::Schema::GetMetadata_::_1_::dtor$3
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1Variant@bond@@QEAA@XZ
 */

void __fastcall bond::Metadata::~Metadata(void **this)
{
  bond::Variant::~Variant((bond::Variant *)(this + 11));
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::~_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>(this + 8);
  std::string::~string((__int64)(this + 4));
  std::string::~string((__int64)this);
}
