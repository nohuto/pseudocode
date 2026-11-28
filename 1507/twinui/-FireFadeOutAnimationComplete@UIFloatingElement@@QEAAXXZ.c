/*
 * XREFs of ?FireFadeOutAnimationComplete@UIFloatingElement@@QEAAXXZ @ 0x18043B34C
 * Callers:
 *     ?OnMessage@CFloatingBarHWNDHost@@EEAAJI_K_JPEA_J@Z @ 0x1804328F0 (-OnMessage@CFloatingBarHWNDHost@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UIFloatingElement::FireFadeOutAnimationComplete(UIFloatingElement *this)
{
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+28h] [rbp-20h]

  v2 = UIFloatingElement::FadeOutAnimationComplete;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v1, 0, 0);
}
