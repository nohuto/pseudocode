/*
 * XREFs of ?SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180366FC0
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027EB80 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIG_ea_18027EB80.c)
 *     ??$Make@VCCrossSlideGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCrossSlideGestureProvider@@@12@XZ @ 0x18034225C (--$Make@VCCrossSlideGestureProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCrossSlideGesturePr.c)
 *     ??4?$ComPtr@VCCrossSlideGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180342578 (--4-$ComPtr@VCCrossSlideGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIGestureProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803433E0 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UID_ea_1803433E0.c)
 *     ?SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z @ 0x1803495DC (-SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z.c)
 *     ??$Make@VCCrossSlideSelectionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCrossSlideSelectionBehavior@@@12@XZ @ 0x180364440 (--$Make@VCCrossSlideSelectionBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCrossSlideSelecti.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x180580FC4 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

void __fastcall CFileSystemElement::SetSelectionRevealElement(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rbx
  char *v6; // rax
  volatile int *v7; // rdx
  CCrossSlideGestureProvider *v8; // rcx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  CCrossSlideGestureProvider *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  bool v15; // r8
  CCrossSlideGestureProvider *v16; // [rsp+50h] [rbp+8h] BYREF
  char v17; // [rsp+60h] [rbp+18h] BYREF

  v2 = (__int64 *)(a1 + 328);
  v3 = 0LL;
  if ( !*(_QWORD *)(a1 + 328) && !*(_QWORD *)(a1 + 320) )
  {
    v6 = (char *)Microsoft::WRL::Details::Make<CCrossSlideGestureProvider>(&v16);
    Microsoft::WRL::ComPtr<CCrossSlideGestureProvider>::operator=(v2, v6);
    v8 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::InterfaceList<IGestureProvider,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v8,
        v7);
    }
    if ( *v2 )
    {
      *(_DWORD *)(*v2 + 336) = 0;
      CCrossSlideGestureProvider::SetDistanceThresholds(*v2, 29LL, 29LL, 70LL, -1);
      *(_BYTE *)(*v2 + 328) = 1;
      DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 392), (struct IDuiBehavior *)*v2);
      if ( *(_QWORD *)(a1 + 136) )
      {
        v9 = Microsoft::WRL::Details::Make<CCrossSlideSelectionBehavior>((__int64 *)&v16);
        v10 = 0LL;
        if ( &v17 != (char *)v9 )
        {
          v10 = (volatile int *)*v9;
          *v9 = 0LL;
        }
        v11 = *(_QWORD *)(a1 + 320);
        *(_QWORD *)(a1 + 320) = v10;
        if ( v11 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v11,
            v10);
        v12 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v12,
            v10);
        }
        v13 = *(_QWORD *)(a1 + 320);
        if ( v13 )
        {
          if ( *v2 )
            v3 = *v2 + 24;
          Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(v13 + 72), v3);
          v14 = *(_QWORD *)(a1 + 320);
          v15 = *(_DWORD *)(a1 + 488) == 2;
          *(_QWORD *)(v14 + 80) = a1 + 128;
          *(_QWORD *)(v14 + 88) = a1 + 112;
          *(_QWORD *)(v14 + 96) = a2;
          *(_BYTE *)(v14 + 43) = v15;
          CCrossSlideSelectionBehavior::SetEnabled(*(CCrossSlideSelectionBehavior **)(a1 + 320), 1);
          if ( *(_DWORD *)(a1 + 488) == 7 )
            *(_BYTE *)(*(_QWORD *)(a1 + 320) + 116LL) = 1;
          DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 392), *(struct IDuiBehavior **)(a1 + 320));
        }
      }
    }
  }
}
