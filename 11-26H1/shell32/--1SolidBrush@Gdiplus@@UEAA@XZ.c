/*
 * XREFs of ??1SolidBrush@Gdiplus@@UEAA@XZ @ 0x18035E59C
 * Callers:
 *     __DrawPie_::_1_::dtor$0 @ 0x1805D1FF6 (__DrawPie_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  *(_QWORD *)this = &Gdiplus::SolidBrush::`vftable';
  GdipDeleteBrush(*((_QWORD *)this + 1));
}
