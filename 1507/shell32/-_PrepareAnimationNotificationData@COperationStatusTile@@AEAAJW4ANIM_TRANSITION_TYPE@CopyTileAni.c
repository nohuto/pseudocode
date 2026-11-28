/*
 * XREFs of ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18033F6A0
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18033F610 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180340EAC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180341D1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationNotificationData(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::Element *v5; // rcx
  int v6; // esi
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax

  v5 = *(DirectUI::Element **)(a3 + 8);
  v6 = a2;
  if ( v5 && DirectUI::Element::GetKeyWithin(v5) )
  {
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(a3 + 96) = 1;
  }
  if ( *(_BYTE *)(a3 + 96) || *(_BYTE *)(a1 + 528) )
  {
    v7 = *(_QWORD *)(a3 + 24);
    *(_WORD *)(a3 + 96) = 257;
    if ( !v7 )
      v7 = *(_QWORD *)(a3 + 40);
    *(_QWORD *)(a3 + 88) = v7;
  }
  if ( (unsigned int)(v6 - 3) <= 1 )
  {
    v8 = StrToID(L"eltPauseButton", a2);
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 152), v8);
    *(_BYTE *)(a3 + 98) = DirectUI::Element::GetEnabled(Descendent);
    v11 = StrToID(L"eltCancelButton", v10);
    v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 152), v11);
    *(_BYTE *)(a3 + 99) = DirectUI::Element::GetEnabled(v12);
    COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)a1, 0);
    COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)a1, 0);
  }
  return 0LL;
}
