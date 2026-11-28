/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180100B64
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1800CE738 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x18023FC50 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180244794 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802448E0 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0 @ 0x1803C05F9 (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$3 @ 0x1803C51CF (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::_SetCustomActions_::_1_::dtor$0 @ 0x1803C5220 (_AppCustomizedMenuMap--_SetCustomActions_--_1_--dtor$0.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180100B8C (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActions *)((char *)this + 32));
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(this);
}
