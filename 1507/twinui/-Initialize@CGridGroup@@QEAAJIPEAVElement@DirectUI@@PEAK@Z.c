/*
 * XREFs of ?Initialize@CGridGroup@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802E6DF0
 * Callers:
 *     ??$CreateElementFromMarkup@VCGridGroup@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCGridGroup@@@Z @ 0x1802E4B0C (--$CreateElementFromMarkup@VCGridGroup@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAV.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18027E0AC (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileTapBehavior@@@12@$$QEAW4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x1802DCF58 (--$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@.c)
 *     ??$Make@VCGroupRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGroupRearrangeBehavior@@@12@XZ @ 0x1802E4E9C (--$Make@VCGroupRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCGroupRearrangeBehavior.c)
 *     ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802E4F34 (--$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@@@1.c)
 *     ??$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScaledBehavior@@@12@XZ @ 0x1802E4FB0 (--$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCScaledBehavior@@@12@XZ.c)
 *     ??$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTapAndDwellGestureProvider@@@12@XZ @ 0x1802E5048 (--$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTapAndDwellGesture.c)
 *     ??4?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803425B4 (--4-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall CGridGroup::Initialize(
        CGridGroup *this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        WrlIDuiBehaviorImpl *a4)
{
  CRearrangeBehavior **v5; // rax
  struct IDuiBehavior *v6; // rsi
  CRearrangeBehavior *v7; // rcx
  __int64 v8; // rbx
  WrlIDuiBehaviorImpl *v9; // rdi
  _QWORD *v10; // rdi
  char *v11; // rax
  WrlIDuiBehaviorImpl *v12; // r15
  struct IGestureProvider **v13; // r12
  char *v14; // rax
  WrlIDuiBehaviorImpl *v15; // r15
  _QWORD *v16; // rax
  volatile int *v17; // rdx
  __int64 v18; // rcx
  struct IDuiBehavior **v19; // r13
  char *v20; // rax
  WrlIDuiBehaviorImpl *v21; // r15
  int v22; // ebx
  struct IGestureProvider *v23; // rdx
  struct IDuiBehavior *v24; // rdx
  unsigned int v26; // [rsp+68h] [rbp+48h] BYREF
  struct DirectUI::Element *v27; // [rsp+70h] [rbp+50h] BYREF
  WrlIDuiBehaviorImpl *v28; // [rsp+78h] [rbp+58h] BYREF

  v28 = a4;
  v27 = a3;
  v26 = a2;
  v5 = Microsoft::WRL::Details::Make<CGroupRearrangeBehavior>(&v28);
  v6 = 0LL;
  v7 = 0LL;
  if ( &v27 != v5 )
  {
    v7 = *v5;
    *v5 = 0LL;
  }
  v8 = *((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*((_QWORD *)this + 36) )
    return (unsigned int)-2147024882;
  v10 = (_QWORD *)((char *)this + 296);
  v11 = (char *)Microsoft::WRL::Details::Make<CTapAndDwellGestureProvider>(&v28);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 37, v11);
  v12 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( !*v10 )
    return (unsigned int)-2147024882;
  v13 = (struct IGestureProvider **)((char *)this + 304);
  v14 = (char *)Microsoft::WRL::Details::Make<CMouseGestureProvider>(&v28);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 38, v14);
  v15 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( !*v13 )
    return (unsigned int)-2147024882;
  v26 = 11;
  LODWORD(v28) = 0;
  v16 = Microsoft::WRL::Details::Make<CTileTapBehavior,enum TAP_ANIMATION_TYPE,enum TAP_ANIMATION_TRIGGER_FLAGS &>(
          &v27,
          (unsigned int *)&v28,
          &v26);
  Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=((char *)this + 312, v16);
  v18 = (__int64)v27;
  if ( v27 )
  {
    v27 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v18,
      v17);
  }
  if ( !*((_QWORD *)this + 39) )
    return (unsigned int)-2147024882;
  v19 = (struct IDuiBehavior **)((char *)this + 320);
  v20 = (char *)Microsoft::WRL::Details::Make<CScaledBehavior>(&v28);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 40, v20);
  v21 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( *v19 )
  {
    v23 = (struct IGestureProvider *)(*v10 + 8LL);
    if ( !*v10 )
      v23 = 0LL;
    CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 36), v23);
    CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 36), *v13);
    v22 = DirectUI::Element::Initialize(this, 0, 0LL, 0LL);
    if ( v22 >= 0 )
    {
      v24 = (struct IDuiBehavior *)(*v10 + 16LL);
      if ( !*v10 )
        v24 = 0LL;
      DirectUI::Element::AddBehavior(this, v24);
      if ( *v13 )
        v6 = (struct IGestureProvider *)((char *)*v13 + 8);
      DirectUI::Element::AddBehavior(this, v6);
      DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 36));
      DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 39));
      DirectUI::Element::AddBehavior(this, *v19);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v22;
}
