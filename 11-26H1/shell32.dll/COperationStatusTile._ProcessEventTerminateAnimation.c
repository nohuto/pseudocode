/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Event *a2,
        bool *a3)
{
  bool v6; // r15
  char v7; // di
  unsigned int v8; // ebp
  __int64 v9; // rdx
  void **v10; // r14
  void *v11; // rax
  _QWORD *v12; // rcx
  void *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  CopyTileAnimationUtils *v18; // rcx
  struct UID (__high *v20)(void); // [rsp+50h] [rbp+8h] BYREF
  COperationStatusTile *v21; // [rsp+60h] [rbp+18h] BYREF

  v21 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 64) )
  {
    goto LABEL_31;
  }
  v8 = 3;
  if ( IsAnimationElement(*(struct DirectUI::Element **)a2) )
  {
    v20 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v20) )
    {
      goto LABEL_30;
    }
  }
  v10 = (void **)((char *)a2 + 8);
  v20 = DirectUI::Element::KeyboardNavigate;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v20) )
  {
    goto LABEL_30;
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v11 = *v10;
    if ( *v10 == InterruptButton::InterruptClick )
    {
      goto LABEL_30;
    }
    if ( v11 == ConflictItemTile::InterruptClick )
    {
      goto LABEL_30;
    }
    if ( v11 == ConflictItemTile::LaunchDialog )
    {
      goto LABEL_30;
    }
    v20 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v20) )
    {
      goto LABEL_30;
    }
    v12 = (_QWORD *)((char *)a2 + 8);
  }
  else
  {
    v12 = (_QWORD *)((char *)a2 + 8);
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
      {
        goto LABEL_18;
      }
      v16 = *(_QWORD *)(*((_QWORD *)this + 64) + 8LL);
      if ( !v16 )
      {
        goto LABEL_18;
      }
      v17 = *((_QWORD *)a2 + 4);
      if ( !v17 || *(_BYTE *)(v16 + 96) && *(_QWORD *)(v16 + 88) == v17 )
      {
        goto LABEL_18;
      }
      v7 = 1;
    }
    else
    {
      v20 = DirectUI::HWNDElement::ThemeChange;
      if ( !operator==(v12, (__int64 (__fastcall **)(char *))&v20)
        || CopyTileAnimationUtils::IsTileAnimationAllowed(v18) )
      {
        goto LABEL_31;
      }
      v8 = 5;
    }
LABEL_30:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v21, v9, v8);
    goto LABEL_31;
  }
  v7 = 1;
  if ( *(_QWORD *)a2 == *((_QWORD *)this + 19) )
  {
    goto LABEL_30;
  }
LABEL_31:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
