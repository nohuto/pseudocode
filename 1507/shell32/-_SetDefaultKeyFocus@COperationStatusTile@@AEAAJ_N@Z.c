/*
 * XREFs of ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180340FB8
 * Callers:
 *     ?SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ @ 0x180336B10 (-SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180338B48 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18033F9D8 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1803324E4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x180336800 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x18033B744 (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057A5C4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_SetDefaultKeyFocus(COperationStatusTile *this, __int64 a2)
{
  struct DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  DirectUI::Element *VisibleDescendent; // rsi
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  int v9; // ebp
  wchar_t **v10; // rsi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rdx
  unsigned __int16 v21; // ax
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  unsigned int v25; // esi
  struct DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v27; // r8
  COperationStatusTile *v29; // [rsp+30h] [rbp+8h] BYREF

  v29 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  if ( !(_BYTE)a2 && COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v29) )
  {
LABEL_27:
    v25 = 0;
    goto LABEL_28;
  }
  v3 = 0LL;
  v4 = StrToID(L"eltInterruptPane", a2);
  VisibleDescendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v4);
  if ( VisibleDescendent )
  {
    v7 = StrToID(L"eltConfirmationInterrupt", v5);
    if ( DirectUI::Element::FindDescendent(VisibleDescendent, v7) )
    {
      v9 = 0;
      v10 = &off_1806964B8;
      do
      {
        if ( *((_DWORD *)this + 100) == *((_DWORD *)v10 - 2) )
        {
          v11 = StrToID(*v10, v8);
          v12 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v11);
          if ( v12 )
          {
            v3 = v12;
          }
          else
          {
            v13 = StrToID(L"eltInterruptCancelBtn", v8);
            v14 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v13);
            if ( v14 )
              v3 = v14;
          }
        }
        ++v9;
        v10 += 2;
      }
      while ( (unsigned __int64)v9 < 9 );
      goto LABEL_23;
    }
    v15 = StrToID(L"eltConflictInterrupt", v8);
    if ( !DirectUI::Element::FindDescendent(VisibleDescendent, v15) )
      goto LABEL_23;
    v17 = StrToID(L"IdTileKeepSource", v16);
    Descendent = DirectUI::Element::FindDescendent(VisibleDescendent, v17);
    goto LABEL_17;
  }
  v19 = StrToID(L"eltRegularTile", v5);
  if ( GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v19) )
  {
    Descendent = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget((DirectUI::Element **)this, v20);
LABEL_17:
    if ( !Descendent )
      goto LABEL_23;
    goto LABEL_20;
  }
  v21 = StrToID(L"animationTileContentsSrc", v20);
  Descendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v21);
  if ( Descendent )
  {
LABEL_20:
    v3 = Descendent;
    goto LABEL_23;
  }
  v23 = StrToID(L"animationTileContentsDst", v22);
  v24 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v23);
  if ( v24 )
    v3 = v24;
LABEL_23:
  v25 = -2147467259;
  if ( v3 )
  {
    AncestorElement = _FindAncestorElement(v3, OperationTileElement::s_pClassInfo);
    if ( AncestorElement )
      *((_BYTE *)AncestorElement + 192) = 1;
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v3, v27);
    goto LABEL_27;
  }
LABEL_28:
  COperationStatusTile::Release(this);
  return v25;
}
