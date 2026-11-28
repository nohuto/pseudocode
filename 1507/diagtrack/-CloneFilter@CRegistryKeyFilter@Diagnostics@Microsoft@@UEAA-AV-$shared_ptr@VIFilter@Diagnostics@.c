/*
 * XREFs of ?CloneFilter@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B7D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VCRegistryKeyFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCRegistryKeyFilter@Diagnostics@Microsoft@@@Z @ 0x180088120 (--$_Resetp@VCRegistryKeyFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Microso.c)
 *     ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B654C (--0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CRegistryKeyFilter::CloneFilter(
        struct Microsoft::Diagnostics::CRegistryKeyFilter *a1,
        _QWORD *a2)
{
  Microsoft::Diagnostics::CRegistryKeyFilter *v4; // rax

  v4 = (Microsoft::Diagnostics::CRegistryKeyFilter *)operator new(0xA8uLL);
  if ( v4 )
    v4 = Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter(v4, a1);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CRegistryKeyFilter>(a2, v4);
  return a2;
}
