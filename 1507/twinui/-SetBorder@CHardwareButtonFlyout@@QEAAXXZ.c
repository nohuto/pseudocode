/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x18050645C
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x1804E4650 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180504C94 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x1805052E4 (-IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ.c)
 *     ?SetBorder@CTransportControlsElement@@QEAAXHHHHHK@Z @ 0x180509544 (-SetBorder@CTransportControlsElement@@QEAAXHHHHHK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::SetBorder(DirectUI::Element **this)
{
  unsigned int v1; // ebx
  CHardwareButtonFlyout *v3; // rcx
  int IsHighContrast; // eax
  int v5; // r9d
  int v6; // r8d
  CHardwareButtonFlyout *v7; // rcx
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+28h] [rbp-20h]

  v1 = 0;
  if ( this[6] )
  {
    if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast((CHardwareButtonFlyout *)this) )
    {
      v1 = CImmersiveColor::GetColor(0x18Eu) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(this[6], 2, 2, 2, 2);
      DirectUI::Element::SetBorderColor(this[6], v1);
      IsHighContrast = CHardwareButtonFlyout::IsHighContrast(v7);
      v6 = 2;
    }
    else
    {
      DirectUI::Element::SetBorderThickness(this[6], 0, 0, 0, 0);
      IsHighContrast = CHardwareButtonFlyout::IsHighContrast(v3);
      v6 = 0;
    }
    CTransportControlsElement::SetBorder(this[4], IsHighContrast, v6, v5, v8, v9, v1);
  }
}
