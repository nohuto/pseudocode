/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 * Callers:
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$3
 *     _AppCustomizedMenuMap::_SetCustomActions_::_1_::dtor$0
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActions *)((char *)this + 32));
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy((__int64)this);
}
