/*
 * XREFs of ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180058910
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800489B0 (--0-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITr.c)
 *     ??$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAAXPEAVCInFlightScenario@Diagnostics@Microsoft@@@Z @ 0x180057B14 (--$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSetupWorkItem::CSetupWorkItem(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  _OWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF

  v9[0] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
    v9,
    0LL);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CWorkItem::`vftable';
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = *((_QWORD *)&v9[0] + 1);
  v7 = *(_QWORD *)&v9[0];
  if ( *((_QWORD *)&v9[0] + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v9[0] + 1) + 8LL));
  std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(a1 + 24), v7, v6);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
    (_QWORD *)(a1 + 40),
    a3);
  *(_BYTE *)(a1 + 64) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v9);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CSetupWorkItem::`vftable';
  return a1;
}
