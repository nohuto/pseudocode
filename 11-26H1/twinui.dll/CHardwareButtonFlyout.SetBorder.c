/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 */

void __fastcall CHardwareButtonFlyout::SetBorder(CHardwareButtonFlyout *this)
{
  int v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 10) )
  {
    v2 = 0;
    v5 = 0LL;
    LODWORD(v5) = 16;
    if ( SystemParametersInfoW(0x42u, 0x10u, &v5, 0) )
    {
      v2 = BYTE4(v5) & 1;
    }
    if ( v2 )
    {
      LODWORD(v4) = 2;
      v3 = CImmersiveColor::GetColor(0x196u) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(*((_QWORD *)this + 10), 2LL, 2LL, 2LL, v4);
      DirectUI::Element::SetBorderColor(*((_QWORD *)this + 10), v3);
    }
    else
    {
      LODWORD(v4) = 0;
      DirectUI::Element::SetBorderThickness(*((_QWORD *)this + 10), 0LL, 0LL, 0LL, v4);
    }
  }
}
