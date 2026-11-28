/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x180376B50
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x180363B90 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801BF5EC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::SetBorder(DirectUI::Element **this)
{
  int v2; // ebx
  unsigned int v3; // ebx
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  if ( this[10] )
  {
    v2 = 0;
    v4 = 0LL;
    LODWORD(v4) = 16;
    if ( SystemParametersInfoW(0x42u, 0x10u, &v4, 0) )
      v2 = BYTE4(v4) & 1;
    if ( v2 )
    {
      v3 = CImmersiveColor::GetColor(0x196u) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(this[10], 2, 2, 2, 2);
      DirectUI::Element::SetBorderColor(this[10], v3);
    }
    else
    {
      DirectUI::Element::SetBorderThickness(this[10], 0, 0, 0, 0);
    }
  }
}
