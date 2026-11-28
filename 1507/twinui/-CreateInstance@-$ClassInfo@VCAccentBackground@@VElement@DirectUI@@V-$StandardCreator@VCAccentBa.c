/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAccentBackground@@VElement@DirectUI@@V?$StandardCreator@VCAccentBackground@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802985E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAccentBackground@@QEAA@XZ @ 0x1802981A8 (--0CAccentBackground@@QEAA@XZ.c)
 *     ?Initialize@CAccentBackground@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802989AC (-Initialize@CAccentBackground@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CAccentBackground,DirectUI::Element,DirectUI::StandardCreator<CAccentBackground>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CAccentBackground **a4)
{
  CAccentBackground *v7; // rax
  CAccentBackground *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (CAccentBackground *)DirectUI::AccHAllocAndZero((DirectUI *)0x198);
  v8 = v7;
  if ( v7 )
  {
    CAccentBackground::CAccentBackground(v7);
    v10 = CAccentBackground::Initialize(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
