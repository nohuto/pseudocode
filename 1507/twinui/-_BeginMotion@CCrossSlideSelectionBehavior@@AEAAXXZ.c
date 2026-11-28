/*
 * XREFs of ?_BeginMotion@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349790
 * Callers:
 *     ?_BeginCrossSlideMotion@CCrossSlideSelectionBehavior@@AEAAXNN@Z @ 0x180349764 (-_BeginCrossSlideMotion@CCrossSlideSelectionBehavior@@AEAAXNN@Z.c)
 *     ?_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180349F18 (-_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_BeginMotion(CCrossSlideSelectionBehavior *this)
{
  bool Selected; // al
  DirectUI::Element *v3; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // [rsp+20h] [rbp-98h] BYREF
  int v8; // [rsp+30h] [rbp-88h]
  int v9; // [rsp+34h] [rbp-84h]
  int v10; // [rsp+44h] [rbp-74h]

  if ( !*((_BYTE *)this + 40) )
  {
    *((_BYTE *)this + 40) = 1;
    Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 4));
    v3 = (DirectUI::Element *)*((_QWORD *)this + 4);
    *((_BYTE *)this + 60) = Selected;
    DisplayNode = DirectUI::Element::GetDisplayNode(v3);
    AddLayeredRef(DisplayNode);
    DUI_SetGadgetZOrder(*((struct DirectUI::Element **)this + 4), 0x19u);
    v5 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 4));
    SetGadgetFlags(v5, 32LL, 32LL);
    if ( *((_BYTE *)this + 118) )
    {
      v6 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 4));
      v10 = 0;
      v7 = v6;
      v9 = 10;
      v8 = 32;
      SetTransitionVisualProperties(0LL, 1LL, &v7);
    }
    if ( !*((_BYTE *)this + 60) )
      CCrossSlideSelectionBehavior::_ShowBackgroundCheck(this, 1);
  }
}
