/*
 * XREFs of ?GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CBD0
 * Callers:
 *     ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CC14 (-GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18006D058 (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEAA_KXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioStateModel::GetSourceTrigger(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 168);
  v4 = *(_QWORD *)(a1 + 160);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(a2, v4, v3);
  return a2;
}
