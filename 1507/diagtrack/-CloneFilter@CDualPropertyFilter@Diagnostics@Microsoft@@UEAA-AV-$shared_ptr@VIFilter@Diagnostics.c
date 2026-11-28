/*
 * XREFs of ?CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B5080
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VCDualPropertyFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCDualPropertyFilter@Diagnostics@Microsoft@@@Z @ 0x180088050 (--$_Resetp@VCDualPropertyFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Micros.c)
 *     ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B2590 (--0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CDualPropertyFilter::CloneFilter(
        struct Microsoft::Diagnostics::CDualPropertyFilter *a1,
        _QWORD *a2)
{
  Microsoft::Diagnostics::CDualPropertyFilter *v4; // rax

  v4 = (Microsoft::Diagnostics::CDualPropertyFilter *)operator new(0x148uLL);
  if ( v4 )
    v4 = Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter(v4, a1);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CDualPropertyFilter>(a2, v4);
  return a2;
}
