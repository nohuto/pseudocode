/*
 * XREFs of ??1?$CAutoMemPtr@UINTERNET_PER_CONN_OPTIONW@@@@QEAA@XZ @ 0x1800B25EC
 * Callers:
 *     _SystemSettings::DataModel::CProxyAutomaticDetection::_IsAutomaticDetection_::_1_::dtor$0 @ 0x1800B3773 (_SystemSettings--DataModel--CProxyAutomaticDetection--_IsAutomaticDetection_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyAutomaticConfigScript::_TurnOffAutoScript_::_1_::dtor$0 @ 0x1800B3BF5 (_SystemSettings--DataModel--CProxyAutomaticConfigScript--_TurnOffAutoScript_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CProxyManualProxyAddress::_TurnOffManualProxy_::_1_::dtor$0 @ 0x1800B3D1D (_SystemSettings--DataModel--CProxyManualProxyAddress--_TurnOffManualProxy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<INTERNET_PER_CONN_OPTIONW>::~CAutoMemPtr<INTERNET_PER_CONN_OPTIONW>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}
