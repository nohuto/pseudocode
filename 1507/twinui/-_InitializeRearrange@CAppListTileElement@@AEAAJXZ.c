/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18027E0AC (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027EB80 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_18027EB80.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802E4F34 (--$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@@@1.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x180342204 (--$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRearr.c)
 *     ??$Make@VCCrossSlideGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCrossSlideGestureProvider@@@12@XZ @ 0x18034225C (--$Make@VCCrossSlideGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCrossSlideGesturePr.c)
 *     ??4?$ComPtr@VCCrossSlideGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180342578 (--4-$ComPtr@VCCrossSlideGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIGestureProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803433E0 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UID_ea_1803433E0.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x180580FC4 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

int __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  __int64 *v2; // r14
  char *v3; // rax
  volatile int *v4; // rdx
  CCrossSlideGestureProvider *v5; // rcx
  struct IGestureProvider *v6; // rdi
  int result; // eax
  struct IGestureProvider **v8; // rbp
  char *v9; // rax
  CCrossSlideGestureProvider *v10; // r15
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rcx
  CCrossSlideGestureProvider *v14; // rcx
  CRearrangeBehavior *v15; // rcx
  CCrossSlideGestureProvider *v16; // [rsp+60h] [rbp+8h] BYREF
  char v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = (__int64 *)((char *)this + 392);
  v3 = (char *)Microsoft::WRL::Details::Make<CCrossSlideGestureProvider>(&v16);
  Microsoft::WRL::ComPtr<CCrossSlideGestureProvider>::operator=(v2, v3);
  v5 = v16;
  v6 = 0LL;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::InterfaceList<IGestureProvider,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v5,
      v4);
  }
  if ( !*v2 )
    return -2147024882;
  *(_DWORD *)(*v2 + 336) = 1;
  CCrossSlideGestureProvider::SetDistanceThresholds(*v2, 8LL, 9LL, 10LL, 11);
  *(_DWORD *)(*v2 + 332) = 3500;
  result = DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)*v2);
  if ( result < 0 )
    return result;
  v8 = (struct IGestureProvider **)((char *)this + 400);
  v9 = (char *)Microsoft::WRL::Details::Make<CMouseGestureProvider>(&v16);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)this + 50, v9);
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(CCrossSlideGestureProvider *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !*v8 )
    return -2147024882;
  DirectUI::Element::AddBehavior(this, (struct IGestureProvider *)((char *)*v8 + 8));
  v11 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior>((__int64 *)&v16);
  v12 = 0LL;
  if ( &v17 != (char *)v11 )
  {
    v12 = (volatile int *)*v11;
    *v11 = 0LL;
  }
  v13 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v12;
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v13,
      v12);
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v14,
      v12);
  }
  v15 = (CRearrangeBehavior *)*((_QWORD *)this + 51);
  if ( !v15 )
    return -2147024882;
  if ( *v2 )
    v6 = (struct IGestureProvider *)(*v2 + 24);
  CRearrangeBehavior::AddGestureProvider(v15, v6);
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 51), *v8);
  return DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 51));
}
