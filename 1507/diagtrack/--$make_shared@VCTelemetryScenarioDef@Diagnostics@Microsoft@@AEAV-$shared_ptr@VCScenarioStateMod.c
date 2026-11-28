/*
 * XREFs of ??$make_shared@VCTelemetryScenarioDef@Diagnostics@Microsoft@@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCTelemetryScenarioDef@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@0@@Z @ 0x1800692C4
 * Callers:
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ??$?0AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@?$_Ref_count_obj@VCTelemetryScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@1@@Z @ 0x180069354 (--$-0AEAV-$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@-$_Ref_count_obj@VCTele.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CTelemetryScenarioDef,std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel> &>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax

  v4 = 0LL;
  v5 = operator new(0x90uLL);
  if ( v5 )
    v4 = std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryScenarioDef>::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryScenarioDef>(
           v5,
           a2);
  a1[1] = v4;
  *a1 = v4 + 16;
  return a1;
}
