/*
 * XREFs of ?_OnKeyboardInput@DUIFlipView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804EA0CC
 * Callers:
 *     ?OnInput@DUIFlipView@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804E97E0 (-OnInput@DUIFlipView@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_CanScrollLeft@DUIFlipView@@AEAA_NXZ @ 0x1804E9A04 (-_CanScrollLeft@DUIFlipView@@AEAA_NXZ.c)
 *     ?_CanScrollRight@DUIFlipView@@AEAA_NXZ @ 0x1804E9A50 (-_CanScrollRight@DUIFlipView@@AEAA_NXZ.c)
 *     ?_ShowItem@DUIFlipView@@AEAAJI_N@Z @ 0x1804EA76C (-_ShowItem@DUIFlipView@@AEAAJI_N@Z.c)
 */

void __fastcall DUIFlipView::_OnKeyboardInput(DUIFlipView *this, struct DirectUI::KeyboardEvent *a2)
{
  char v4; // al
  bool v5; // cf
  int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // edx

  if ( !*((_DWORD *)a2 + 5) )
  {
    DirectUI::Element::IsRTL(this);
    v5 = v4 != 0;
    v6 = *((unsigned __int16 *)a2 + 16);
    v7 = v5 ? -1 : 1;
    if ( v6 == 37 )
    {
      if ( !DUIFlipView::_CanScrollLeft(this) )
        return;
      v8 = *((_DWORD *)this + 50) - v7;
      goto LABEL_8;
    }
    if ( v6 == 39 && DUIFlipView::_CanScrollRight(this) )
    {
      v8 = v7 + *((_DWORD *)this + 50);
LABEL_8:
      DUIFlipView::_ShowItem(this, v8, 1);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
