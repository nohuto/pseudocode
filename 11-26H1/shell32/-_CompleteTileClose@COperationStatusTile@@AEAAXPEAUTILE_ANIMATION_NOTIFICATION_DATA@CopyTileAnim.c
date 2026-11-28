/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1801B0420
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1803F59E0 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803F976C (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1801B05B0 (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x18034F24C (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180536738 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  DirectUI::Element *Parent; // rax
  __int64 v5; // rcx
  DirectUI::Element *v6; // rdi
  char v7; // al
  __int64 ChildElementCount; // r9
  DirectUI::Element *v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 8LL))(*((_QWORD *)this + 45));
  if ( a2 )
  {
    if ( !*((_BYTE *)a2 + 17) )
      goto LABEL_3;
    goto LABEL_6;
  }
  if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 19)) )
LABEL_6:
    COperationStatusTile::_MoveFocusToNextTile(this, 1);
LABEL_3:
  DirectUI::Element::RemoveListener(
    *((DirectUI::Element **)this + 19),
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 19));
  v6 = Parent;
  if ( Parent )
  {
    v9 = Parent;
    v10 = 0;
    DirectUI::Element::StartDefer(Parent, &v10);
    DirectUI::Element::Remove(v6, *((struct DirectUI::Element **)this + 19));
    if ( v10 )
      DirectUI::Element::EndDefer(v9, v10);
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
      ChildElementCount = 0LL;
    }
    if ( (v7 & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v5,
        &OperationManager_TileRemoved_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
  }
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 45) + 16LL))(
    *((_QWORD *)this + 45),
    ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
}
