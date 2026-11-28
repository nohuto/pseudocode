/*
 * XREFs of ?_InitializeBehaviors@CFileSystemElement@@IEAAXXZ @ 0x1803680F4
 * Callers:
 *     ?OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ @ 0x1803658A0 (-OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileTapBehavior@@@12@$$QEAW4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x1802DCF58 (--$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@.c)
 *     ??$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCustomReflowBehavior@@@12@XZ @ 0x1802EC384 (--$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCustomReflowBeha.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803422B4 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??4?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803425B4 (--4-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

void __fastcall CFileSystemElement::_InitializeBehaviors(CFileSystemElement *this)
{
  bool v2; // si
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  bool v6; // bl
  struct IDuiBehavior **v7; // r12
  volatile int *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rcx
  struct IDuiBehavior **v11; // r14
  volatile int *v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rcx
  struct IDuiBehavior **v15; // rsi
  char *v16; // rax
  __int64 v17; // r15
  __int64 v18; // [rsp+60h] [rbp+40h] BYREF
  __int64 v19; // [rsp+68h] [rbp+48h] BYREF
  __int64 v20; // [rsp+70h] [rbp+50h] BYREF

  v2 = *((_QWORD *)this + 68) || *((_QWORD *)this + 60);
  v3 = StrToID(L"SettingsItem");
  v6 = 1;
  if ( !DirectUI::Element::FindDescendent(this, v3) )
  {
    v4 = StrToID(L"SettingsItemMoSet");
    if ( !DirectUI::Element::FindDescendent(this, v4) )
    {
      v5 = StrToID(L"SearchItem");
      if ( !DirectUI::Element::FindDescendent(this, v5) )
        v6 = 0;
    }
  }
  if ( v2 )
    LODWORD(v18) = 1;
  else
    LODWORD(v18) = !v6 ? 5 : 0;
  v7 = (struct IDuiBehavior **)((char *)this + 688);
  v8 = (volatile int *)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
                         &v19,
                         (unsigned int *)&v18);
  Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=((__int64 *)this + 86, v8);
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v9);
  }
  if ( *v7 )
  {
    LODWORD(v18) = 3;
    if ( !v2 && (!v6 || *((_DWORD *)this + 220) == 7) )
      LODWORD(v18) = 7;
    LODWORD(v19) = 0;
    v11 = (struct IDuiBehavior **)((char *)this + 696);
    v12 = (volatile int *)Microsoft::WRL::Details::Make<CTileTapBehavior,enum TAP_ANIMATION_TYPE,enum TAP_ANIMATION_TRIGGER_FLAGS &>(
                            &v20,
                            (unsigned int *)&v19,
                            (unsigned int *)&v18);
    Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=((__int64 *)this + 87, v12);
    v14 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v14,
        v13);
    }
    if ( *v11 )
    {
      v15 = (struct IDuiBehavior **)((char *)this + 728);
      v16 = (char *)Microsoft::WRL::Details::Make<CTileCustomReflowBehavior>(&v18);
      Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 91, v16);
      v17 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( *v15 )
      {
        *((_BYTE *)*v15 + 100) = 1;
        DirectUI::Element::AddBehavior(this, *v7);
        DirectUI::Element::AddBehavior(this, *v11);
        DirectUI::Element::AddBehavior(this, *v15);
      }
    }
  }
}
