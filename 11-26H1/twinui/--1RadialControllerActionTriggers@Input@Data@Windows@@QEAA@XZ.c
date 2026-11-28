/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180100B8C
 * Callers:
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180100B64 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802379A0 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18023FC78 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::dtor$9 @ 0x1803C43F5 (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ @ 0x180100BBC (-_Tidy@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy((char *)this + 48);
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy((char *)this + 24);
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(this);
}
