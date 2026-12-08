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
  void **v8; // r14
  void *v9; // rax
  _QWORD *v10; // rcx
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  CopyTileAnimationUtils *v16; // rcx
  struct UID (__high *v18)(void); // [rsp+50h] [rbp+8h] BYREF
  COperationStatusTile *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 64) )
  {
    goto LABEL_30;
  }
  if ( IsAnimationElement(*(struct DirectUI::Element **)a2) )
  {
    v18 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v18) )
    {
      goto LABEL_29;
    }
  }
  v8 = (void **)((char *)a2 + 8);
  v18 = DirectUI::Element::KeyboardNavigate;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v18) )
  {
    goto LABEL_29;
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v9 = *v8;
    if ( *v8 == InterruptButton::InterruptClick )
    {
      goto LABEL_29;
    }
    if ( v9 == ConflictItemTile::InterruptClick )
    {
      goto LABEL_29;
    }
    if ( v9 == ConflictItemTile::LaunchDialog )
    {
      goto LABEL_29;
    }
    v18 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v18) )
    {
      goto LABEL_29;
    }
    v10 = (_QWORD *)((char *)a2 + 8);
  }
  else
  {
    v10 = (_QWORD *)((char *)a2 + 8);
  }
  v11 = *v8;
  if ( *v8 != NotifyTileChangingFocusUID )
  {
    if ( v11 == NotifyTileLostFocusUID )
    {
      *((_DWORD *)a2 + 12) = *((_DWORD *)this + 54);
      *((_BYTE *)a2 + 52) = 1;
      v12 = *((_QWORD *)this + 64);
      v13 = *(_QWORD *)(v12 + 8);
      if ( v13 )
      {
        *(_BYTE *)(v13 + 96) = 0;
        *(_QWORD *)(*(_QWORD *)(v12 + 8) + 88LL) = 0LL;
      }
    }
    else
    {
      if ( v11 != NotifyTileReceivedFocusUID )
      {
        v18 = DirectUI::HWNDElement::ThemeChange;
        if ( operator==(v10, (__int64 (__fastcall **)(char *))&v18)
          && !CopyTileAnimationUtils::IsTileAnimationAllowed(v16) )
        {
          goto LABEL_29;
        }
        goto LABEL_30;
      }
      if ( *((_BYTE *)a2 + 40) || ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) != 0 )
      {
        v14 = *(_QWORD *)(*((_QWORD *)this + 64) + 8LL);
        if ( v14 )
        {
          v15 = *((_QWORD *)a2 + 4);
          if ( v15 )
          {
            if ( !*(_BYTE *)(v14 + 96) || *(_QWORD *)(v14 + 88) != v15 )
            {
              v7 = 1;
LABEL_29:
              v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v19);
              goto LABEL_30;
            }
          }
        }
      }
    }
    v7 = 1;
    goto LABEL_30;
  }
  v7 = 1;
  if ( *(_QWORD *)a2 == *((_QWORD *)this + 19) )
  {
    goto LABEL_29;
  }
LABEL_30:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
