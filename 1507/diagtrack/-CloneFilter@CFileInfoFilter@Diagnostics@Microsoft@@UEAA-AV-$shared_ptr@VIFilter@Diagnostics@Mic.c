/*
 * XREFs of ?CloneFilter@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B64E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VCFileInfoFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCFileInfoFilter@Diagnostics@Microsoft@@@Z @ 0x1800880B8 (--$_Resetp@VCFileInfoFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Microsoft@.c)
 *     ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B5788 (--0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CFileInfoFilter::CloneFilter(void **a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CFileInfoFilter *v4; // rax

  v4 = (Microsoft::Diagnostics::CFileInfoFilter *)operator new(0x80uLL);
  if ( v4 )
    v4 = Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter(v4, a1);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CFileInfoFilter>(a2, v4);
  return a2;
}
