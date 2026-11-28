/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCommandBar@@VElement@DirectUI@@V?$StandardCreator@VCCommandBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802E2240
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCCommandBar@@@DirectUI@@YAPEAVCCommandBar@@XZ @ 0x18010BFAC (--$HNewAndZero@VCCommandBar@@@DirectUI@@YAPEAVCCommandBar@@XZ.c)
 *     ?Initialize@CCommandBar@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18010D324 (-Initialize@CCommandBar@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CCommandBar,DirectUI::Element,DirectUI::StandardCreator<CCommandBar>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CCommandBar *v7; // rax
  __int64 v8; // rdx
  DirectUI::Element *v9; // rdi
  int v10; // ebx

  *a4 = 0LL;
  v7 = DirectUI::HNewAndZero<CCommandBar>();
  v9 = v7;
  if ( v7 )
  {
    v10 = CCommandBar::Initialize(v7, v8, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a4 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
