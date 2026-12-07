/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__
 * Callees:
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ??0Metadata@bond@@QEAA@XZ
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@QEBD@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *Windows::Data::Input::RadialControllerActions::Schema::GetMetadata()
{
  __int64 *v0; // rbx
  __int64 v1; // r8
  __int64 v2; // r8
  void *v4[3]; // [rsp+40h] [rbp-18h] BYREF

  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v4);
  bond::Metadata::Metadata((bond::Metadata *)Windows::Data::Input::RadialControllerActions::Schema::metadata);
  std::string::operator=(Windows::Data::Input::RadialControllerActions::Schema::metadata, "RadialControllerActions", v1);
  std::string::operator=(qword_1804DC610, "Windows.Data.Input.RadialControllerActions", v2);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    qword_1804DC630,
    v0);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::~_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>(v4);
  return Windows::Data::Input::RadialControllerActions::Schema::metadata;
}
