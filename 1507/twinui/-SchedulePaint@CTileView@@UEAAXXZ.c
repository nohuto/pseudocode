/*
 * XREFs of ?SchedulePaint@CTileView@@UEAAXXZ @ 0x1802D1A70
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_OnPaintNow@CTileView@@AEAAXXZ @ 0x1802D7F6C (-_OnPaintNow@CTileView@@AEAAXXZ.c)
 */

void __fastcall CTileView::SchedulePaint(DirectUI::Element **this)
{
  struct DirectUI::Event *v2; // rax

  if ( !*((_BYTE *)this + 1349) )
  {
    v2 = (struct DirectUI::Event *)DirectUI::AccHAllocAndZero((DirectUI *)0x20);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 1) = PaintNowEvent::PaintNow;
      DirectUI::Element::_PostEvent(this[2 * *((int *)this + 252) + 39], v2, 33784);
      *((_BYTE *)this + 1349) = 1;
    }
    else
    {
      CTileView::_OnPaintNow((CTileView *)(this - 1));
    }
  }
}
