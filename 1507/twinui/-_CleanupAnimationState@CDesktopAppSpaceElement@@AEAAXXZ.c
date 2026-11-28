/*
 * XREFs of ?_CleanupAnimationState@CDesktopAppSpaceElement@@AEAAXXZ @ 0x18035C06C
 * Callers:
 *     ?OnEvent@CDesktopAppSpaceElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035BAA0 (-OnEvent@CDesktopAppSpaceElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnUnHosted@CDesktopAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18035BC30 (-OnUnHosted@CDesktopAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z @ 0x18035C830 (-_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopAppSpaceElement::_CleanupAnimationState(CDesktopAppSpaceElement *this)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *v5; // rax
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  v2 = (DirectUI::Element *)*((_QWORD *)this + 67);
  if ( v2 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v2);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Remove(this, *((struct DirectUI::Element **)this + 67));
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 67), 1);
    *((_QWORD *)this + 67) = 0LL;
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 66);
  if ( v4 )
  {
    v5 = DirectUI::Element::GetDisplayNode(v4);
    ReleaseLayeredRef(v5);
    DirectUI::Element::Remove(this, *((struct DirectUI::Element **)this + 66));
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 66), 1);
    *((_QWORD *)this + 66) = 0LL;
  }
  if ( *((_DWORD *)this + 130) )
  {
    *((_DWORD *)this + 130) = 0;
    v6 = DirectUI::Element::GetDisplayNode(this);
    AdjustClipInsideRef(v6, 0LL);
    v7 = DirectUI::Element::GetDisplayNode(this);
    ReleaseLayeredRef(v7);
    v9 = AppSpaceAnimationEndEvent::AppSpaceAnimationEndEventID;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v8, 1, 0);
  }
}
