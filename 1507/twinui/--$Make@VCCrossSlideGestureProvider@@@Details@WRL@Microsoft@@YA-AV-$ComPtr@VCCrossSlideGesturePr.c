/*
 * XREFs of ??$Make@VCCrossSlideGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCrossSlideGestureProvider@@@12@XZ @ 0x18034225C
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180366FC0 (-SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV-$CSafeElementPtr@VElement@DirectUI@@@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIDirectManipulationViewportEventHandler@@U?$InterfaceList@UIGestureProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803433E0 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UID_ea_1803433E0.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x1805807F8 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 */

CCrossSlideGestureProvider **__fastcall Microsoft::WRL::Details::Make<CCrossSlideGestureProvider>(
        CCrossSlideGestureProvider **a1)
{
  CCrossSlideGestureProvider *v2; // rax
  CCrossSlideGestureProvider *v3; // rdi

  *a1 = 0LL;
  v2 = (CCrossSlideGestureProvider *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CCrossSlideGestureProvider::CCrossSlideGestureProvider(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IDirectManipulationViewportEventHandler,Microsoft::WRL::Details::InterfaceList<IGestureProvider,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
