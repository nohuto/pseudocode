/*
 * XREFs of ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCGridTileElement@@VCTileElement@@V?$StandardCreator@VCGridTileElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180345D90 (-CreateInstance@-$ClassInfo@VCGridTileElement@@VCTileElement@@V-$StandardCreator@VCGridTileEleme.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18027E0AC (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027EB80 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_18027EB80.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802E4F34 (--$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@@@1.c)
 *     ??$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScaledBehavior@@@12@XZ @ 0x1802E4FB0 (--$Make@VCScaledBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCScaledBehavior@@@12@XZ.c)
 *     ??$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTapAndDwellGestureProvider@@@12@XZ @ 0x1802E5048 (--$Make@VCTapAndDwellGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTapAndDwellGesture.c)
 *     ??$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCustomReflowBehavior@@@12@XZ @ 0x1802EC384 (--$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCustomReflowBeha.c)
 *     ??$Make@VCLauncherDragDropGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherDragDropGestureProvider@@@12@XZ @ 0x180345168 (--$Make@VCLauncherDragDropGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLauncherDragD.c)
 *     ??$Make@VCTileDragDropRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropRearrangeBehavior@@@12@XZ @ 0x1803451E4 (--$Make@VCTileDragDropRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileDragDropRea.c)
 *     ??$Make@VCTileSelectionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileSelectionBehavior@@@12@XZ @ 0x180345260 (--$Make@VCTileSelectionBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileSelectionBehavior@@.c)
 *     ?Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18034BE78 (-Initialize@CTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall CGridTileElement::Initialize(
        CGridTileElement *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  __int64 *v5; // r15
  char *v6; // rax
  WrlIDuiBehaviorImpl *v7; // rsi
  struct IGestureProvider **v8; // r13
  char *v9; // rax
  WrlIDuiBehaviorImpl *v10; // rsi
  struct IGestureProvider **v11; // r12
  char *v12; // rax
  WrlIDuiBehaviorImpl *v13; // rsi
  __int64 *v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rcx
  WrlIDuiBehaviorImpl *v17; // rcx
  char *v18; // r14
  char *v19; // rax
  WrlIDuiBehaviorImpl *v20; // rsi
  struct IGestureProvider *v21; // rdx
  __int64 v22; // rdx
  char *v23; // rax
  WrlIDuiBehaviorImpl *v24; // rsi
  char *v25; // rax
  unsigned int v26; // edx
  WrlIDuiBehaviorImpl *v27; // rsi
  int v28; // ebx
  struct HGADGET__ *DisplayNode; // rax
  char v31; // [rsp+20h] [rbp-10h] BYREF
  WrlIDuiBehaviorImpl *v32; // [rsp+70h] [rbp+40h] BYREF
  struct DirectUI::Element *v33; // [rsp+80h] [rbp+50h]
  unsigned int *v34; // [rsp+88h] [rbp+58h]

  v34 = a4;
  v33 = a3;
  v5 = (__int64 *)((char *)this + 664);
  v6 = (char *)Microsoft::WRL::Details::Make<CTapAndDwellGestureProvider>(&v32);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=(v5, v6);
  v7 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !*v5 )
    return (unsigned int)-2147024882;
  v8 = (struct IGestureProvider **)((char *)this + 672);
  v9 = (char *)Microsoft::WRL::Details::Make<CMouseGestureProvider>(&v32);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 84, v9);
  v10 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !*v8 )
    return (unsigned int)-2147024882;
  v11 = (struct IGestureProvider **)((char *)this + 680);
  v12 = (char *)Microsoft::WRL::Details::Make<CLauncherDragDropGestureProvider>(&v32);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 85, v12);
  v13 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( !*v11 )
    return (unsigned int)-2147024882;
  v14 = Microsoft::WRL::Details::Make<CTileDragDropRearrangeBehavior>((__int64 *)&v32);
  v15 = 0LL;
  if ( &v31 != (char *)v14 )
  {
    v15 = (volatile int *)*v14;
    *v14 = 0LL;
  }
  v16 = *((_QWORD *)this + 79);
  *((_QWORD *)this + 79) = v15;
  if ( v16 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v16,
      v15);
  v17 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v17,
      v15);
  }
  if ( !*((_QWORD *)this + 79) )
    return (unsigned int)-2147024882;
  v18 = (char *)this + 648;
  v19 = (char *)Microsoft::WRL::Details::Make<CTileSelectionBehavior>(&v32);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 81, v19);
  v20 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( !*(_QWORD *)v18 )
    return (unsigned int)-2147024882;
  v21 = (struct IGestureProvider *)(*v5 + 8);
  if ( !*v5 )
    v21 = 0LL;
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 79), v21);
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 79), *v8);
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 79), *v11);
  CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 79), 1);
  if ( *v5 )
    v22 = *v5 + 8;
  else
    v22 = 0LL;
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(*(_QWORD *)v18 + 48LL), v22);
  *(_BYTE *)(*(_QWORD *)v18 + 85LL) = 1;
  v23 = (char *)Microsoft::WRL::Details::Make<CTileCustomReflowBehavior>(&v32);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 80, v23);
  v24 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( !*((_QWORD *)this + 80) )
    return (unsigned int)-2147024882;
  v25 = (char *)Microsoft::WRL::Details::Make<CScaledBehavior>(&v32);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 82, v25);
  v27 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( *((_QWORD *)this + 82) )
  {
    v28 = CTileElement::Initialize(this, v26, v33, v34);
    if ( v28 >= 0 && !DirectUI::Element::GetKeyWithin(this) && !DirectUI::Element::GetMouseWithin(this) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      if ( (unsigned int)SetGadgetFlags(DisplayNode, 1LL, 1LL) )
        return 0;
      else
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v28;
}
