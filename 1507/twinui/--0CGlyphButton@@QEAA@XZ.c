/*
 * XREFs of ??0CGlyphButton@@QEAA@XZ @ 0x1802A0298
 * Callers:
 *     ??0CSearchButton@@QEAA@XZ @ 0x18029ACEC (--0CSearchButton@@QEAA@XZ.c)
 *     ??0CPowerButton@@QEAA@XZ @ 0x18029D9B4 (--0CPowerButton@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CGlyphButton *__fastcall CGlyphButton::CGlyphButton(CGlyphButton *this)
{
  DirectUI::TouchButton::TouchButton(this);
  *(_QWORD *)this = &CGlyphButton::`vftable';
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 92) = 0;
  *((_BYTE *)this + 372) = 0;
  return this;
}
