/*
 * XREFs of ?Initialize@CGridListTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180358EA4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCGridListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCGridListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180358980 (-CreateInstance@-$ClassInfo@VCGridListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCG.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileTapBehavior@@@12@$$QEAW4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Z @ 0x1802DCF58 (--$Make@VCTileTapBehavior@@W4TAP_ANIMATION_TYPE@@AEAW4TAP_ANIMATION_TRIGGER_FLAGS@@@Details@WRL@.c)
 *     ??$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTapAndDwellGestureProvider@@@12@XZ @ 0x1802E5048 (--$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTapAndDwellGesture.c)
 *     ??$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCustomReflowBehavior@@@12@XZ @ 0x1802EC384 (--$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCustomReflowBeha.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803422B4 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??4?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803425B4 (--4-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCTileSelectionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileSelectionBehavior@@@12@XZ @ 0x180345260 (--$Make@VCTileSelectionBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileSelectionBehavior@@.c)
 */

__int64 __fastcall CGridListTileElement::Initialize(
        CGridListTileElement *this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  __int64 *v5; // r15
  char *v8; // rax
  CTileSelectionBehavior *v9; // rdi
  char *v10; // r14
  char *v11; // rax
  __int64 v12; // rdx
  CTileSelectionBehavior *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  volatile int *v16; // rax
  volatile int *v17; // rdx
  CTileSelectionBehavior *v18; // rcx
  volatile int *v19; // rax
  volatile int *v20; // rdx
  __int64 v21; // rcx
  char *v22; // rax
  CTileSelectionBehavior *v23; // rdi
  int v24; // ebx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v27; // [rsp+20h] [rbp-10h] BYREF
  CTileSelectionBehavior *v28; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v29; // [rsp+78h] [rbp+48h] BYREF

  v29 = a2;
  v5 = (__int64 *)((char *)this + 464);
  v8 = (char *)Microsoft::WRL::Details::Make<CTileSelectionBehavior>(&v28);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=(v5, v8);
  v9 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(CTileSelectionBehavior *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*v5 )
    return (unsigned int)-2147024882;
  v10 = (char *)this + 456;
  v11 = (char *)Microsoft::WRL::Details::Make<CTapAndDwellGestureProvider>(&v28);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 57, v11);
  v13 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(CTileSelectionBehavior *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( !*(_QWORD *)v10 )
    return (unsigned int)-2147024882;
  LOBYTE(v12) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)v10 + 8LL) + 48LL))(*(_QWORD *)v10 + 8LL, v12);
  v14 = *(_QWORD *)v10;
  if ( *(_QWORD *)v10 )
    v14 += 8LL;
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(*v5 + 48), v14);
  v15 = *v5;
  v29 = 2;
  *(_BYTE *)(v15 + 85) = 1;
  v16 = (volatile int *)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(&v28, &v29);
  Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=((__int64 *)this + 59, v16);
  v18 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v18,
      v17);
  }
  if ( !*((_QWORD *)this + 59) )
    return (unsigned int)-2147024882;
  v29 = 15;
  LODWORD(v28) = 0;
  v19 = (volatile int *)Microsoft::WRL::Details::Make<CTileTapBehavior,enum TAP_ANIMATION_TYPE,enum TAP_ANIMATION_TRIGGER_FLAGS &>(
                          &v27,
                          (unsigned int *)&v28,
                          &v29);
  Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=((__int64 *)this + 60, v19);
  v21 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v21,
      v20);
  }
  if ( !*((_QWORD *)this + 60) )
    return (unsigned int)-2147024882;
  v22 = (char *)Microsoft::WRL::Details::Make<CTileCustomReflowBehavior>(&v28);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 61, v22);
  v23 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(CTileSelectionBehavior *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( *((_QWORD *)this + 61) )
  {
    v24 = DirectUI::TouchButton::Initialize(this, 0xBu, a3, a4);
    if ( v24 >= 0 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      SetGadgetFlags(DisplayNode, 0x40000LL, 0x40000LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v24;
}
