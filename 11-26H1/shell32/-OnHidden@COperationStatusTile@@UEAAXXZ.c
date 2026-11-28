/*
 * XREFs of ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1803F6350
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18016BFA0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1801B05B0 (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x18034F24C (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180536738 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall COperationStatusTile::OnHidden(COperationStatusTile *this)
{
  struct DirectUI::Element **v2; // rbx
  DirectUI::Element *Parent; // rsi
  int ChildElementCount; // eax
  __int64 v5; // rcx
  char *v6; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = (struct DirectUI::Element **)((char *)this - 56);
  v6 = (char *)this - 56;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 8LL))(*((_QWORD *)this + 38));
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 12));
    v7 = Parent;
    v8 = 0;
    DirectUI::Element::StartDefer(Parent, &v8);
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 12)) )
      COperationStatusTile::_MoveFocusToNextTile(v2, 0);
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 12),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this - 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
    DirectUI::Element::Remove(Parent, *((struct DirectUI::Element **)this + 12));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ChildElementCount = DUI_GetChildElementCount(Parent);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0qq_EtwEventWriteTransfer(
          v5,
          &OperationManager_TileRemoved_Info,
          *((unsigned int *)this + 10),
          ChildElementCount);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 16LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
  }
  COperationStatusTile::Release((COperationStatusTile *)v2);
}
