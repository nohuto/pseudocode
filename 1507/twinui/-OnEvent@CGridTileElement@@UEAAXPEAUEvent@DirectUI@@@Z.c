/*
 * XREFs of ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_GetDimmedVisualColor@CGridTileElement@@AEAAKXZ @ 0x180348638 (-_GetDimmedVisualColor@CGridTileElement@@AEAAKXZ.c)
 *     ?_OnAnimationCompletion@CGridTileElement@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x180348888 (-_OnAnimationCompletion@CGridTileElement@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ @ 0x180348DD4 (-_UpdateNonAppSpaceDim@CGridTileElement@@AEAAXXZ.c)
 *     ?_UpdateZOrderForChildren@CGridTileElement@@AEAAXXZ @ 0x180348F40 (-_UpdateZOrderForChildren@CGridTileElement@@AEAAXXZ.c)
 *     ?OnEvent@CTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18034C0D0 (-OnEvent@CTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetDimmedVisualColor@CAppSpaceElement@@QEAAXK@Z @ 0x18034F970 (-SetDimmedVisualColor@CAppSpaceElement@@QEAAXK@Z.c)
 *     ?DUI_ChangeLayeredRefRecursive@@YAXPEAVElement@DirectUI@@W4CHANGE_LAYERED_REF_OPTION@@W4SET_GADGET_STYLE_RECURSIVE_MODE@@@Z @ 0x1805468A0 (-DUI_ChangeLayeredRefRecursive@@YAXPEAVElement@DirectUI@@W4CHANGE_LAYERED_REF_OPTION@@W4SET_GADG.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 *     ?CancelTap@CTileTapBehavior@@QEAAXXZ @ 0x18057E454 (-CancelTap@CTileTapBehavior@@QEAAXXZ.c)
 */

void __fastcall CGridTileElement::OnEvent(CGridTileElement *this, struct DirectUI::Event *a2)
{
  _QWORD *v4; // rsi
  unsigned int DimmedVisualColor; // eax
  unsigned int v6; // edx
  CAppSpaceElement *v7; // rcx
  __int128 v8; // xmm0
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v10; // rax
  __int64 (*v11)(void); // [rsp+38h] [rbp+10h] BYREF

  v4 = (_QWORD *)((char *)a2 + 8);
  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v11) )
  {
    if ( *((_DWORD *)a2 + 5) != 4 )
      goto LABEL_9;
    CGridTileElement::_OnAnimationCompletion(this, a2);
  }
  if ( *((_DWORD *)a2 + 5) == 4 && *v4 == BackgroundColorChangeEventType )
  {
    DimmedVisualColor = CGridTileElement::_GetDimmedVisualColor(this);
    v7 = (CAppSpaceElement *)*((_QWORD *)this + 53);
    CGridTileElement::s_clrDim = DimmedVisualColor;
    if ( v7 )
      CAppSpaceElement::SetDimmedVisualColor(v7, v6);
    CGridTileElement::_UpdateNonAppSpaceDim(this);
  }
LABEL_9:
  if ( !*((_DWORD *)a2 + 5) )
  {
    v11 = DirectUI::PVLAnimation::CustomTapHint;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v11) && *((_BYTE *)this + 803) )
    {
      v8 = *(_OWORD *)((char *)this + 600);
      *((_BYTE *)a2 + 16) = 1;
      *((_OWORD *)a2 + 2) = v8;
    }
    if ( !*((_DWORD *)a2 + 5) )
    {
      if ( *v4 == SelfRevealingGestureEvent::SelfRevealingGesture )
      {
        CTileTapBehavior::CancelTap(*((CTileTapBehavior **)this + 59));
        *((_BYTE *)a2 + 16) = 1;
      }
      if ( !*((_DWORD *)a2 + 5) && *v4 == UpdateZOrderEvent::ZOrderEventId )
      {
        CGridTileElement::_UpdateZOrderForChildren(this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    if ( *v4 == AppSpaceAnimationBeginEvent::AppSpaceAnimationBeginEventID )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 55));
      AddLayeredRef(DisplayNode);
      DUI_ChangeLayeredRefRecursive(*((_QWORD *)this + 54), 0LL, 0LL);
      DUI_SetGadgetZOrder(*((struct DirectUI::Element **)this + 54), 5u);
      *((_BYTE *)a2 + 16) = 1;
    }
    if ( *((_DWORD *)a2 + 5) == 2 && *v4 == AppSpaceAnimationEndEvent::AppSpaceAnimationEndEventID )
    {
      DUI_ChangeLayeredRefRecursive(*((_QWORD *)this + 54), 1LL, 1LL);
      v10 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 55));
      ReleaseLayeredRef(v10);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    CTileElement::OnEvent(this, a2);
}
