/*
 * XREFs of ?CloneFilter@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800BAAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VCSinglePropertyFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCSinglePropertyFilter@Diagnostics@Microsoft@@@Z @ 0x1800881F0 (--$_Resetp@VCSinglePropertyFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Micr.c)
 *     ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B8B44 (--0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CSinglePropertyFilter::CloneFilter(
        struct Microsoft::Diagnostics::CSinglePropertyFilter *a1,
        _QWORD *a2)
{
  Microsoft::Diagnostics::CSinglePropertyFilter *v4; // rax

  v4 = (Microsoft::Diagnostics::CSinglePropertyFilter *)operator new(0xE8uLL);
  if ( v4 )
    v4 = Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter(v4, a1);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CSinglePropertyFilter>(a2, v4);
  return a2;
}
