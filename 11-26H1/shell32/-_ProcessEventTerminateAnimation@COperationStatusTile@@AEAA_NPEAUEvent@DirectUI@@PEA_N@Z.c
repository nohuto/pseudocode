/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18016BD98
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F6880 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x1803F4CA4 (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18049EB4C (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        bool *a3)
{
  char v6; // r15
  char v7; // di
  unsigned int v8; // ebp
  __int64 v9; // rdx
  void **v10; // r14
  void *v11; // rax
  char *v12; // rcx
  void *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct DirectUI::Element *v17; // rax
  CopyTileAnimationUtils *v18; // rcx
  struct UID (__high *v20)(void); // [rsp+50h] [rbp+8h] BYREF
  COperationStatusTile *v21; // [rsp+60h] [rbp+18h] BYREF

  v21 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 64) )
    goto LABEL_31;
  v8 = 3;
  if ( IsAnimationElement(*a2) )
  {
    v20 = DirectUI::Button::Click;
    if ( (unsigned __int8)operator==(a2 + 1, &v20) )
      goto LABEL_30;
  }
  v10 = (void **)(a2 + 1);
  v20 = DirectUI::Element::KeyboardNavigate;
  if ( (unsigned __int8)operator==(a2 + 1, &v20) )
    goto LABEL_30;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v11 = *v10;
    if ( *v10 == InterruptButton::InterruptClick )
      goto LABEL_30;
    if ( v11 == ConflictItemTile::InterruptClick )
      goto LABEL_30;
    if ( v11 == ConflictItemTile::LaunchDialog )
      goto LABEL_30;
    v20 = DirectUI::Button::Click;
    if ( (unsigned __int8)operator==(a2 + 1, &v20) )
      goto LABEL_30;
    v12 = (char *)(a2 + 1);
  }
  else
  {
    v12 = (char *)(a2 + 1);
  }
  v13 = *v10;
  if ( *v10 != NotifyTileChangingFocusUID )
  {
    if ( v13 == NotifyTileLostFocusUID )
    {
      *((_DWORD *)a2 + 12) = *((_DWORD *)this + 54);
      *((_BYTE *)a2 + 52) = 1;
      v14 = *((_QWORD *)this + 64);
      v15 = *(_QWORD *)(v14 + 8);
      if ( v15 )
      {
        *(_BYTE *)(v15 + 96) = 0;
        *(_QWORD *)(*(_QWORD *)(v14 + 8) + 88LL) = 0LL;
      }
LABEL_18:
      v7 = 1;
      goto LABEL_31;
    }
    if ( v13 == NotifyTileReceivedFocusUID )
    {
      if ( !*((_BYTE *)a2 + 40) && ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) == 0 )
        goto LABEL_18;
      v16 = *(_QWORD *)(*((_QWORD *)this + 64) + 8LL);
      if ( !v16 )
        goto LABEL_18;
      v17 = a2[4];
      if ( !v17 || *(_BYTE *)(v16 + 96) && *(struct DirectUI::Element **)(v16 + 88) == v17 )
        goto LABEL_18;
      v7 = 1;
    }
    else
    {
      v20 = DirectUI::HWNDElement::ThemeChange;
      if ( !(unsigned __int8)operator==(v12, &v20) || CopyTileAnimationUtils::IsTileAnimationAllowed(v18) )
        goto LABEL_31;
      v8 = 5;
    }
LABEL_30:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v21, v9, v8);
    goto LABEL_31;
  }
  v7 = 1;
  if ( *a2 == *((struct DirectUI::Element **)this + 19) )
    goto LABEL_30;
LABEL_31:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
