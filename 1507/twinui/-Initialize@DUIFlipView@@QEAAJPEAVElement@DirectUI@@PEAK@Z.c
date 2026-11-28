/*
 * XREFs of ?Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804E9404
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDUIFlipView@@VElement@DirectUI@@V?$StandardCreator@VDUIFlipView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804E92F0 (-CreateInstance@-$ClassInfo@VDUIFlipView@@VElement@DirectUI@@V-$StandardCreator@VDUIFlipView@@@3.c)
 * Callees:
 *     ?_Init@DUIFlipView@@AEAAJXZ @ 0x1804E9B74 (-_Init@DUIFlipView@@AEAAJXZ.c)
 *     ?_InitButtons@DUIFlipView@@AEAAJXZ @ 0x1804E9C50 (-_InitButtons@DUIFlipView@@AEAAJXZ.c)
 *     ?_InitContainer@DUIFlipView@@AEAAJXZ @ 0x1804E9CD4 (-_InitContainer@DUIFlipView@@AEAAJXZ.c)
 *     ?_InitTSV@DUIFlipView@@AEAAJXZ @ 0x1804E9D7C (-_InitTSV@DUIFlipView@@AEAAJXZ.c)
 */

__int64 __fastcall DUIFlipView::Initialize(DirectUI::Element **this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int inited; // edi
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx

  inited = DirectUI::Element::Initialize((DirectUI::Element *)this, 0, a2, a3);
  if ( inited < 0
    || (inited = DUIFlipView::_Init((DUIFlipView *)this), inited < 0)
    || (inited = DUIFlipView::_InitTSV((DUIFlipView *)this), inited < 0)
    || (inited = DUIFlipView::_InitContainer((DUIFlipView *)this), inited < 0)
    || (inited = DUIFlipView::_InitButtons((DUIFlipView *)this), inited < 0) )
  {
    v5 = this[32];
    if ( v5 )
    {
      DirectUI::Element::Destroy(v5, 0);
      this[32] = 0LL;
    }
    v6 = this[33];
    if ( v6 )
    {
      DirectUI::Element::Destroy(v6, 0);
      this[33] = 0LL;
    }
    v7 = this[34];
    if ( v7 )
    {
      DirectUI::Element::Destroy(v7, 0);
      this[34] = 0LL;
    }
    v8 = this[35];
    if ( v8 )
    {
      DirectUI::Element::Destroy(v8, 0);
      this[35] = 0LL;
    }
  }
  return (unsigned int)inited;
}
