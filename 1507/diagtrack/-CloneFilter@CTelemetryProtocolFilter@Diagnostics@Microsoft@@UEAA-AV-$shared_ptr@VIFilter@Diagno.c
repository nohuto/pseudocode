/*
 * XREFs of ?CloneFilter@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800BBDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCTelemetryProtocolFilter@Diagnostics@Microsoft@@@Z @ 0x180088258 (--$_Resetp@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@M.c)
 *     ??0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800BABEC (--0CTelemetryProtocolFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::CloneFilter(void **a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CTelemetryProtocolFilter *v4; // rax

  v4 = (Microsoft::Diagnostics::CTelemetryProtocolFilter *)operator new(0xA8uLL);
  if ( v4 )
    v4 = Microsoft::Diagnostics::CTelemetryProtocolFilter::CTelemetryProtocolFilter(v4, a1);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CTelemetryProtocolFilter>(a2, v4);
  return a2;
}
