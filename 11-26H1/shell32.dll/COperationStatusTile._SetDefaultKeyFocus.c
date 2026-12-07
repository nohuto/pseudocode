/*
 * XREFs of ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 * Callers:
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ??$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_SetDefaultKeyFocus(COperationStatusTile *this, __int64 a2)
{
  struct DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *VisibleDescendent; // rsi
  unsigned __int16 v6; // ax
  unsigned int i; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned int v12; // esi
  struct DirectUI::Element *Ancestor; // rax
  struct DirectUI::Element *v14; // r8
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // rax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  COperationStatusTile *v23; // [rsp+50h] [rbp+8h] BYREF

  v23 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  if ( !(_BYTE)a2 && COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v23, a2, 3LL) )
  {
LABEL_16:
    v12 = 0;
    goto LABEL_17;
  }
  v3 = 0LL;
  v4 = StrToID((__int64)L"eltInterruptPane");
  VisibleDescendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v4);
  if ( !VisibleDescendent )
  {
    v20 = StrToID((__int64)L"eltRegularTile");
    if ( GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v20) )
    {
      PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(this);
    }
    else
    {
      v21 = StrToID((__int64)L"animationTileContentsSrc");
      PauseOrCancelButtonAsFocusTarget = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v21);
      if ( PauseOrCancelButtonAsFocusTarget )
      {
        goto LABEL_26;
      }
      v22 = StrToID((__int64)L"animationTileContentsDst");
      PauseOrCancelButtonAsFocusTarget = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v22);
    }
    goto LABEL_23;
  }
  v6 = StrToID((__int64)L"eltConfirmationInterrupt");
  if ( !DirectUI::Element::FindDescendent((__int64)VisibleDescendent, v6) )
  {
    v16 = StrToID((__int64)L"eltConflictInterrupt");
    if ( !DirectUI::Element::FindDescendent((__int64)VisibleDescendent, v16) )
    {
      goto LABEL_12;
    }
    v17 = StrToID((__int64)L"IdTileKeepSource");
    PauseOrCancelButtonAsFocusTarget = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(
                                                                     (__int64)VisibleDescendent,
                                                                     v17);
    if ( PauseOrCancelButtonAsFocusTarget )
    {
      goto LABEL_26;
    }
    v19 = StrToID((__int64)L"IdTileDefault");
    PauseOrCancelButtonAsFocusTarget = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(
                                                                     (__int64)VisibleDescendent,
                                                                     v19);
LABEL_23:
    if ( !PauseOrCancelButtonAsFocusTarget )
    {
      goto LABEL_12;
    }
LABEL_26:
    v3 = PauseOrCancelButtonAsFocusTarget;
    goto LABEL_13;
  }
  for ( i = 0; i < 9; ++i )
  {
    if ( *((_DWORD *)this + 98) == *((_DWORD *)&unk_180623260 + 4 * (int)i) )
    {
      v8 = StrToID(*((_QWORD *)&unk_180623260 + 2 * (int)i + 1));
      v9 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v8);
      if ( v9 )
      {
        v3 = v9;
      }
      else
      {
        v10 = StrToID((__int64)L"eltInterruptCancelBtn");
        v11 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v10);
        if ( v11 )
        {
          v3 = v11;
        }
      }
    }
  }
LABEL_12:
  v12 = -2147467259;
  if ( v3 )
  {
LABEL_13:
    Ancestor = FindAncestorElement<OperationTileElement>(v3);
    if ( Ancestor )
    {
      *((_BYTE *)Ancestor + 232) = 1;
    }
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v3, v14);
    goto LABEL_16;
  }
LABEL_17:
  COperationStatusTile::Release(this);
  return v12;
}
