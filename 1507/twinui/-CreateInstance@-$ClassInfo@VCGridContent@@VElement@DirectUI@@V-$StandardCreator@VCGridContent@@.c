/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCGridContent@@VElement@DirectUI@@V?$StandardCreator@VCGridContent@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18012F860
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18011EA90 (-Initialize@CGridContent@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??$HNewAndZero@VCGridContent@@@DirectUI@@YAPEAVCGridContent@@XZ @ 0x180135E68 (--$HNewAndZero@VCGridContent@@@DirectUI@@YAPEAVCGridContent@@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CGridContent,DirectUI::Element,DirectUI::StandardCreator<CGridContent>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rsi
  CGridContent *v8; // rax
  __int64 v9; // rdx
  DirectUI::Element *v10; // rdi
  int v11; // ebx

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CGridContent *)DirectUI::HNewAndZero<CGridContent>();
  v10 = v8;
  if ( v8 )
  {
    v11 = CGridContent::Initialize(v8, v9, a2, a3);
    if ( v11 < 0 )
      DirectUI::Element::Destroy(v10, 0);
    else
      v7 = v10;
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v11 >= 0 )
    *a4 = v7;
  return (unsigned int)v11;
}
