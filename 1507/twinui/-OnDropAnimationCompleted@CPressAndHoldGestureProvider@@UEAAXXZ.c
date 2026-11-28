/*
 * XREFs of ?OnDropAnimationCompleted@CPressAndHoldGestureProvider@@UEAAXXZ @ 0x18057D160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CPressAndHoldGestureProvider::OnDropAnimationCompleted(DirectUI::Element **this)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-90h] BYREF
  int v5; // [rsp+30h] [rbp-88h]

  if ( *((_BYTE *)this + 283) )
  {
    v3 = 0LL;
    memset_0(v4, 0, 0x78uLL);
    DisplayNode = DirectUI::Element::GetDisplayNode(this[21]);
    v5 = 0x4000;
    v3 = DisplayNode;
    SetTransitionVisualProperties(0LL, 1LL, &v3);
  }
}
