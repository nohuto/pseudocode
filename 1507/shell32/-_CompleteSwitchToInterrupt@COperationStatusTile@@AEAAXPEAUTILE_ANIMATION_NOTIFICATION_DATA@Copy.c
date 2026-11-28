/*
 * XREFs of ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180338B48
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803341A0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18033ADD8 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x18033B2E8 (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18033E0F4 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180340FB8 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1804305A4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchToInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  char *v2; // rbp
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  unsigned __int8 v8; // bl
  CopyTileAnimationUtils *v9; // rcx
  struct DirectUI::Element *v10; // r8
  bool KeyWithin; // bl
  struct DirectUI::Element *v12; // r8
  unsigned int v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
  }
  else
  {
    v4 = StrToID(L"eltRegularTile", 0LL);
    Descendent = DirectUI::Element::FindDescendent(this[19], v4);
    v7 = StrToID(L"eltInterruptPane", v6);
    v8 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v7);
    DirectUI::Element::StartDefer(this[19], &v13);
    LOBYTE(v9) = 1;
    if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v9, v8, v10) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
      CopyTileAnimationUtils::ShowAnimationElement(0LL, (bool)Descendent, v12);
      if ( KeyWithin )
        COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
    }
    DirectUI::Element::EndDefer(this[19], v13);
    COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)this);
  }
  if ( this )
    v2 = (char *)(this + 3);
  (*(void (__fastcall **)(DirectUI::Element *, char *))(*(_QWORD *)this[44] + 24LL))(this[44], v2);
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
