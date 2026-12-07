/*
 * XREFs of ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callees:
 *     ??$?0AEAY0BH@$$CBDAEAY0O@$$CBD$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z
 */

_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [23],char [14]>(
        _QWORD *a1)
{
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+80h] [rbp+18h]

  v4 = std::pair<std::string,std::string>::pair<std::string,std::string>(v3);
  std::deque<std::pair<std::string,std::string>>::push_back(a1, (__int64)v4);
  std::string::~string((__int64)(v4 + 4));
  std::string::~string((__int64)v4);
  return a1;
}
