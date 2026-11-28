/*
 * XREFs of ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803DE170
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803DE240 (-CreateInstance@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x180110FAC (-Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x18011106C (--0HWNDFloat@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<HWNDFloat,unsigned int,unsigned int>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        HWNDFloat **a5)
{
  HWNDFloat *v7; // rax
  HWNDFloat *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (HWNDFloat *)DirectUI::HAllocAndZero((DirectUI *)0x138);
  v8 = v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    v9 = HWNDFloat::Initialize(v8, 1, 3, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
