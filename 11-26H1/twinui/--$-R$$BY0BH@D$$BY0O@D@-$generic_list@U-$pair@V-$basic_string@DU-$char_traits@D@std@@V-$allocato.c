/*
 * XREFs of ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x180021208
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180020230 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18002064C (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800212DC (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x1800212E8 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ??$?0AEAY0BH@$$CBDAEAY0O@$$CBD$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BH@$$CBDAEAY0O@$$CBD@Z @ 0x18039EE78 (--$-0AEAY0BH@$$CBDAEAY0O@$$CBD$0A@@-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@.c)
 */

__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [23],char [14]>(
        __int64 a1)
{
  _BYTE v3[72]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+80h] [rbp+18h]

  v4 = std::pair<std::string,std::string>::pair<std::string,std::string>(v3);
  std::deque<std::pair<std::string,std::string>>::push_back(a1, v4);
  std::string::~string(v4 + 32);
  std::string::~string(v4);
  return a1;
}
