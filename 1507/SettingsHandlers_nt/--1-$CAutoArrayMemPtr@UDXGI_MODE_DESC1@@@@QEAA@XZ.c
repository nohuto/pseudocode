/*
 * XREFs of ??1?$CAutoArrayMemPtr@UDXGI_MODE_DESC1@@@@QEAA@XZ @ 0x1800C9064
 * Callers:
 *     _CreateVPN_::_1_::dtor$2 @ 0x18009D2C2 (_CreateVPN_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CProxyAutomaticConfigScript::_InitAutoScriptConfig_::_1_::dtor$0 @ 0x1800B3390 (_SystemSettings--DataModel--CProxyAutomaticConfigScript--_InitAutoScriptConfig_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyManualProxyAddress::_InitManualProxyConfig_::_1_::dtor$0 @ 0x1800B368C (_SystemSettings--DataModel--CProxyManualProxyAddress--_InitManualProxyConfig_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyAutomaticDetection::_SetAutomaticDetection_::_1_::dtor$0 @ 0x1800B3ACB (_SystemSettings--DataModel--CProxyAutomaticDetection--_SetAutomaticDetection_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyAutomaticConfigScript::_TurnOnAutoScript_::_1_::dtor$0 @ 0x1800B3E89 (_SystemSettings--DataModel--CProxyAutomaticConfigScript--_TurnOnAutoScript_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyManualProxyAddress::_TurnOnManualProxy_::_1_::dtor$0 @ 0x1800B404D (_SystemSettings--DataModel--CProxyManualProxyAddress--_TurnOnManualProxy_--_1_--dtor$0.c)
 *     _CDisplayData::_GetStereoModes_::_1_::dtor$1 @ 0x1800CF7F0 (_CDisplayData--_GetStereoModes_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<DXGI_MODE_DESC1>::~CAutoArrayMemPtr<DXGI_MODE_DESC1>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete[](v2);
}
