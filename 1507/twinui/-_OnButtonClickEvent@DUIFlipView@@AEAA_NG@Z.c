/*
 * XREFs of ?_OnButtonClickEvent@DUIFlipView@@AEAA_NG@Z @ 0x1804E9FF8
 * Callers:
 *     ?OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804E94E0 (-OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_CanScrollLeft@DUIFlipView@@AEAA_NXZ @ 0x1804E9A04 (-_CanScrollLeft@DUIFlipView@@AEAA_NXZ.c)
 *     ?_CanScrollRight@DUIFlipView@@AEAA_NXZ @ 0x1804E9A50 (-_CanScrollRight@DUIFlipView@@AEAA_NXZ.c)
 *     ?_ShowItem@DUIFlipView@@AEAAJI_N@Z @ 0x1804EA76C (-_ShowItem@DUIFlipView@@AEAAJI_N@Z.c)
 */

char __fastcall DUIFlipView::_OnButtonClickEvent(DUIFlipView *this, __int16 a2)
{
  char v2; // di
  char v5; // al
  int v6; // esi
  unsigned int v7; // edx

  v2 = 0;
  if ( *((_BYTE *)this + 209) )
  {
    if ( !*((_BYTE *)this + 210) )
    {
      *((_BYTE *)this + 210) = 1;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SecondaryTile_FlyoutFlipViewButtonPress_Start);
    }
    DirectUI::Element::IsRTL(this);
    v6 = v5 != 0 ? -1 : 1;
    if ( a2 == *((_WORD *)this + 109) && DUIFlipView::_CanScrollLeft(this) )
    {
      v7 = *((_DWORD *)this + 50) - v6;
LABEL_11:
      DUIFlipView::_ShowItem(this, v7, 1);
      return 1;
    }
    if ( a2 == *((_WORD *)this + 108) && DUIFlipView::_CanScrollRight(this) )
    {
      v7 = v6 + *((_DWORD *)this + 50);
      goto LABEL_11;
    }
  }
  return v2;
}
