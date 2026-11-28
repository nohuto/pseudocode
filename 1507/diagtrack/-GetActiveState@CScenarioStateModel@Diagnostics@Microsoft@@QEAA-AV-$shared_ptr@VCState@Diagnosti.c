/*
 * XREFs of ?GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@XZ @ 0x18001DC70
 * Callers:
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006D2C4 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a2 = 0LL;
  a2[1] = 0LL;
  v3 = *(_QWORD *)(a1 + 72);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(a2, v4, v3);
  return a2;
}
