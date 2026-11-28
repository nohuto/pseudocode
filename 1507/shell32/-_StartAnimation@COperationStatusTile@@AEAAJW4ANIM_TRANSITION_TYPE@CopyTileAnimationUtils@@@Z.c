/*
 * XREFs of ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803429EC
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x180333490 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803341A0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180336D80 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x18033BED8 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18032F04C (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x18032FA88 (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1803376D0 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x18033AF44 (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180340028 (-_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x180484704 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::_StartAnimation(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  int started; // edi
  __int16 v6; // ax
  DirectUI::Element *v7; // rcx
  __int16 v8; // bp
  DirectUI::Element *Parent; // rax
  __int64 v10; // rdi
  struct DirectUI::ScrollViewer *v11; // rax
  DirectUI::BaseScrollViewer *v13; // [rsp+40h] [rbp+18h] BYREF

  started = COperationStatusTile::_PutStateMachineOnHold(a1, a2);
  if ( started >= 0 )
  {
    v6 = StrToID(L"eltScroll", v4);
    v7 = *(DirectUI::Element **)(a1 + 152);
    v8 = v6;
    while ( 1 )
    {
      Parent = DirectUI::Element::GetParent(v7);
      v10 = (__int64)Parent;
      if ( !Parent || DirectUI::Element::GetID(Parent) == v8 )
        break;
      v7 = (DirectUI::Element *)v10;
    }
    v11 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>(v10);
    CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v13, v11);
    started = COperationStatusTile::_ExecuteStartAnimation(a1, a2);
    if ( started < 0 )
    {
      *(_BYTE *)(a1 + 528) = 0;
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 208));
    }
    CScrollBarFlickerRemover::UpdateScrollBar(&v13);
  }
  return (unsigned int)started;
}
