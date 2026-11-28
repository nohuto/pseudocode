/*
 * XREFs of ?_EnableDCompLayering@CAppSpaceAnimator@@AEAAX_N@Z @ 0x180353F88
 * Callers:
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18 (-_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_ChangeLayeredRefRecursive@@YAXPEAVElement@DirectUI@@W4CHANGE_LAYERED_REF_OPTION@@W4SET_GADGET_STYLE_RECURSIVE_MODE@@@Z @ 0x1805468A0 (-DUI_ChangeLayeredRefRecursive@@YAXPEAVElement@DirectUI@@W4CHANGE_LAYERED_REF_OPTION@@W4SET_GADG.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CAppSpaceAnimator::_EnableDCompLayering(__int64 **this, char a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rax
  DirectUI::Element *v5; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v7; // rax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rax
  DirectUI::Element *v10; // rax
  struct HGADGET__ *v11; // rax

  v2 = *this;
  v4 = **this;
  if ( a2 )
  {
    v5 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64 *))(v4 + 8))(v2);
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    AddLayeredRef(DisplayNode);
    v7 = (*(__int64 (__fastcall **)(__int64 *))(**this + 40))(*this);
    DUI_ChangeLayeredRefRecursive(v7, 0LL, 0LL);
    v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64 *))(**this + 40))(*this);
    DUI_SetGadgetZOrder(v8, 5u);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *))(v4 + 40))(v2);
    DUI_ChangeLayeredRefRecursive(v9, 1LL, 1LL);
    v10 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64 *))(**this + 8))(*this);
    v11 = DirectUI::Element::GetDisplayNode(v10);
    ReleaseLayeredRef(v11);
  }
}
