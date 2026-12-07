/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?OnDone@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  __int64 Parent; // rax
  __int64 v5; // rcx
  struct DirectUI::Element *v6; // rdi
  char v7; // al
  int ChildElementCount; // r9d
  __int64 v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 8LL))(*((_QWORD *)this + 45));
  if ( a2 )
  {
    if ( !*((_BYTE *)a2 + 17) )
    {
      goto LABEL_3;
    }
    goto LABEL_6;
  }
  if ( (unsigned __int8)DirectUI::Element::GetKeyWithin(*((_QWORD *)this + 19)) )
  {
LABEL_6:
    COperationStatusTile::_MoveFocusToNextTile(this, 1);
  }
LABEL_3:
  DirectUI::Element::RemoveListener(
    *((_QWORD *)this + 19),
    ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 19));
  v6 = (struct DirectUI::Element *)Parent;
  if ( Parent )
  {
    v9 = Parent;
    v10 = 0;
    DirectUI::Element::StartDefer(Parent, (__int64)&v10);
    DirectUI::Element::Remove((__int64)v6, *((_QWORD *)this + 19));
    if ( v10 )
    {
      DirectUI::Element::EndDefer(v9, v10);
    }
  }
  v7 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( v6 )
    {
      ChildElementCount = DUI_GetChildElementCount(v6);
      v7 = Microsoft_Windows_Shell_CoreEnableBits;
    }
    else
    {
      ChildElementCount = 0;
    }
    if ( (v7 & 1) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v5,
        &OperationManager_TileRemoved_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
    }
  }
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 45) + 16LL))(
    *((_QWORD *)this + 45),
    ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
}
