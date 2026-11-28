/*
 * XREFs of ?_GetAppSpacePositionByPeek@CAppSpaceAnimator@@AEAAHPEAVCAppSpaceElement@@W4TILE_POSITION@@@Z @ 0x1803546B0
 * Callers:
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 *     ?_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ @ 0x180354D18 (-_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpaceAnimator::_GetAppSpacePositionByPeek(_QWORD *a1, DirectUI::Element *a2, int a3)
{
  unsigned __int32 v3; // ebx
  __int64 (__fastcall ***v6)(_QWORD); // rdi
  DirectUI::Element *v7; // rax
  const struct tagRECT *Padding; // rax
  LONG top; // ebp
  LONG bottom; // esi
  DirectUI::Element *v11; // rax
  LONG v12; // ebx
  struct DirectUI::Value *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( a3 == 2 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD))*a1;
    v14 = 0LL;
    v7 = (DirectUI::Element *)(**v6)(v6);
    Padding = DirectUI::Element::GetPadding(v7, &v14);
    top = Padding->top;
    bottom = Padding->bottom;
    v11 = (DirectUI::Element *)(**(__int64 (__fastcall ***)(_QWORD))*a1)(*a1);
    v12 = DirectUI::Element::GetHeight(v11) - bottom - top;
    v3 = v12 - DirectUI::Element::GetHeight(a2);
    CValuePtr::Release(&v14);
  }
  return v3;
}
