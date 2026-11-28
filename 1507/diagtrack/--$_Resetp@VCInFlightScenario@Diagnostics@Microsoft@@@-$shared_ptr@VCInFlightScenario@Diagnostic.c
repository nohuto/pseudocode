/*
 * XREFs of ??$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAAXPEAVCInFlightScenario@Diagnostics@Microsoft@@@Z @ 0x180057B14
 * Callers:
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x180053ED0 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180058910 (--0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV-$vector@V-$shared_ptr@VIAction@Dia.c)
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800661CC (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800688BC (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
        _QWORD *a1,
        Microsoft::Diagnostics::CInFlightScenario *a2)
{
  _DWORD *v4; // rax
  __int64 result; // rax
  _QWORD v6[7]; // [rsp+0h] [rbp-38h] BYREF

  v6[4] = -2LL;
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count<Microsoft::Diagnostics::CInFlightScenario>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    result = std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      Microsoft::Diagnostics::CInFlightScenario::`scalar deleting destructor'(a2, (unsigned int)v6);
    throw;
  }
  return result;
}
