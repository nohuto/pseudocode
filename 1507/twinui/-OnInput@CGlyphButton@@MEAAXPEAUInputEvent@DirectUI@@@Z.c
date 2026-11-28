/*
 * XREFs of ?OnInput@CGlyphButton@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802A0470
 * Callers:
 *     <none>
 * Callees:
 *     ?_TriggerTap@CGlyphButton@@AEAAX_NUtagPOINT@@@Z @ 0x1802A06A0 (-_TriggerTap@CGlyphButton@@AEAAX_NUtagPOINT@@@Z.c)
 */

void __fastcall CGlyphButton::OnInput(CGlyphButton *this, struct tagPOINT *a2)
{
  CGlyphButton *v3; // rdi
  LONG v4; // ecx
  bool v5; // zf
  unsigned int y; // eax

  v3 = this;
  if ( a2[2].x )
  {
    if ( a2[2].x != 3 )
      goto LABEL_10;
    y = a2[2].y;
    if ( !y || y > 2 && y != 5 )
      goto LABEL_10;
    v5 = y == 1;
  }
  else
  {
    v4 = a2[2].y;
    if ( (unsigned int)(v4 - 1) > 1 )
      goto LABEL_10;
    v5 = v4 == 1;
    this = v3;
  }
  CGlyphButton::_TriggerTap(this, v5, a2[4]);
LABEL_10:
  if ( !LOBYTE(a2[1].x) )
    DirectUI::TouchButton::OnInput(v3, (struct DirectUI::InputEvent *)a2);
}
