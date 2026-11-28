/*
 * XREFs of ?_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z @ 0x18039F0B8
 * Callers:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180096F00 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 */

__int64 __fastcall CMultitaskingViewButtonElement::_GetStateBasedColor(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  int v7; // eax

  LOBYTE(v7) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(a1);
  if ( v7 )
  {
    a2 = a3;
    if ( ((v7 - 1) & 0xFFFFFFFD) != 0 )
      a2 = a4;
  }
  return CImmersiveColor::GetColor(a2);
}
