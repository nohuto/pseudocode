/*
 * XREFs of ?_OnAnimationCompletion@CGridTileElement@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x180348888
 * Callers:
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 */

void __fastcall CGridTileElement::_OnAnimationCompletion(
        CGridTileElement *this,
        struct DirectUI::TriggeredAnimationCompleteEvent *a2)
{
  int v2; // eax
  CAppSpaceAnimator *v3; // rdi
  DirectUI::Element *v6; // rax
  struct HGADGET__ *DisplayNode; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  v2 = *((_DWORD *)a2 + 9);
  v3 = (CGridTileElement *)((char *)this + 808);
  if ( v2 == *((_DWORD *)this + 208) )
  {
    CAppSpaceAnimator::_FinishTileUpdate(v3);
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 8LL))(*(_QWORD *)v3);
    DisplayNode = DirectUI::Element::GetDisplayNode(v6);
    AdjustClipInsideRef(DisplayNode, 0LL);
    *((_BYTE *)a2 + 16) = 1;
    memset_0(v8, 0, 0x20uLL);
    v9 = AppSpaceAnimationEvent::Completed;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v8, 1, 0);
  }
  else if ( v2 == *((_DWORD *)this + 197) )
  {
    *((_DWORD *)this + 197) = 0;
  }
}
