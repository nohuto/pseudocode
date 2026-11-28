/*
 * XREFs of ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@W4ActionExecutionType@@@Z @ 0x180058C6C
 * Callers:
 *     ??$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@6@AEAW4ActionExecutionType@@@std@@YA?AV?$shared_ptr@VCEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@0@AEAW4ActionExecutionType@@@Z @ 0x180031F74 (--$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV-$shared_ptr@VCInFligh.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800489B0 (--0-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CEscalationWorkItem(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        _QWORD *a4,
        char a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  _OWORD v14[3]; // [rsp+28h] [rbp-30h] BYREF

  v14[0] = 0LL;
  v9 = a3[1];
  v10 = *a3;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(v14, v10, v9);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CWorkItem::`vftable';
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v11 = *((_QWORD *)&v14[0] + 1);
  v12 = *(_QWORD *)&v14[0];
  if ( *((_QWORD *)&v14[0] + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v14[0] + 1) + 8LL));
  std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(a1 + 24), v12, v11);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
    (_QWORD *)(a1 + 40),
    a4);
  *(_BYTE *)(a1 + 64) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v14);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CEscalationWorkItem::`vftable';
  *(_BYTE *)(a1 + 72) = a5;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a3);
  return a1;
}
