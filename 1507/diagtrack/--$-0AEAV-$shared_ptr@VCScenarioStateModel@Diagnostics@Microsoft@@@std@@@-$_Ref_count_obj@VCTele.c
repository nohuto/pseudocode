/*
 * XREFs of ??$?0AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@?$_Ref_count_obj@VCTelemetryScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@1@@Z @ 0x180069354
 * Callers:
 *     ??$make_shared@VCTelemetryScenarioDef@Diagnostics@Microsoft@@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCTelemetryScenarioDef@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@0@@Z @ 0x1800692C4 (--$make_shared@VCTelemetryScenarioDef@Diagnostics@Microsoft@@AEAV-$shared_ptr@VCScenarioStateMod.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryScenarioDef>::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryScenarioDef>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::`vftable';
  if ( a1 != -16 )
  {
    v4 = a2[1];
    v5 = *a2;
    v8 = 0LL;
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(&v8, v5, v4);
    v6 = *((_QWORD *)&v8 + 1);
    *(_QWORD *)v2 = &Microsoft::Diagnostics::CTelemetryScenarioDef::`vftable';
    *(GUID *)(v2 + 8) = GUID_NULL;
    *(_QWORD *)(v2 + 48) = 7LL;
    *(_QWORD *)(v2 + 40) = 0LL;
    *(_WORD *)(v2 + 24) = 0;
    *(_QWORD *)(v2 + 56) = 0LL;
    *(_QWORD *)(v2 + 64) = 0LL;
    *(_QWORD *)(v2 + 72) = 0LL;
    *(_QWORD *)(v2 + 80) = 0LL;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_QWORD *)(v2 + 104) = 0LL;
    *(_QWORD *)(v2 + 112) = 0LL;
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v6 = *((_QWORD *)&v8 + 1);
    }
    std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(v2 + 104), v8, v6);
    *(_DWORD *)(v2 + 120) = 0;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v8);
  }
  return a1;
}
