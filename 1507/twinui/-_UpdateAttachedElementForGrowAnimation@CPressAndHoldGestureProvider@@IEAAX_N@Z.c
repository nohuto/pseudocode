/*
 * XREFs of ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC
 * Callers:
 *     ?_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ @ 0x18057D384 (-_CancelPressAndHold@CPressAndHoldGestureProvider@@AEAAXXZ.c)
 *     ?_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057D580 (-_InteractionContextCallback@CPressAndHoldGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@.c)
 *     ?_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18057D7D0 (-_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 *     ?_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18057F0C0 (-_InteractionContextCallback@CTapAndDwellGestureProvider@@MEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CPressAndHoldGestureProvider::_UpdateAttachedElementForGrowAnimation(
        CPressAndHoldGestureProvider *this,
        char a2)
{
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *Parent; // rax
  struct HGADGET__ *v7; // rax
  __int64 v8; // rax
  struct HGADGET__ *v9; // rax
  struct DirectUI::Element *v10; // rax
  struct HGADGET__ *v11; // rax
  DirectUI::Element *v12; // rcx
  _QWORD v13[8]; // [rsp+28h] [rbp-E0h] BYREF
  int v14; // [rsp+68h] [rbp-A0h]
  _QWORD v15[6]; // [rsp+78h] [rbp-90h] BYREF
  struct HGADGET__ *v16; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v17[8]; // [rsp+B0h] [rbp-58h] BYREF
  int v18; // [rsp+B8h] [rbp-50h]

  if ( element_interface_cast<IGridElement>(*((_QWORD *)this + 21)) )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 21);
    if ( a2 )
    {
      v15[1] = GestureGrowAnimationStartingEventType;
      v15[4] = v4;
      DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v15, 1, 0);
      if ( !*((_BYTE *)this + 283) )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 21));
        AddLayeredRef(DisplayNode);
        *((_BYTE *)this + 283) = 1;
      }
      if ( DirectUI::Element::GetParent(*((DirectUI::Element **)this + 21)) )
      {
        Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 21));
        DUI_SetGadgetZOrder(Parent, 4);
      }
      v16 = 0LL;
      memset_0(v17, 0, 0x78uLL);
      v7 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 21));
      v18 = 0x4000;
      v16 = v7;
      SetTransitionVisualProperties(0LL, 1LL, &v16);
      v14 = 0;
    }
    else
    {
      v8 = element_interface_cast<IRearrangableGridElement>((__int64)v4);
      if ( !v8 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8) )
      {
        v9 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 21));
        RemoveClippingImmunityFromVisual(v9);
      }
      if ( DirectUI::Element::GetParent(*((DirectUI::Element **)this + 21)) )
      {
        v10 = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 21));
        DUI_SetGadgetZOrder(v10, 0);
      }
      if ( *((_BYTE *)this + 283) )
      {
        v11 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 21));
        ReleaseLayeredRef(v11);
        *((_BYTE *)this + 283) = 0;
      }
      v14 = 1;
    }
    v12 = (DirectUI::Element *)*((_QWORD *)this + 21);
    v13[1] = RearrangeEvent::Rearrange;
    v13[7] = v12;
    DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v13, 1, 0);
  }
}
