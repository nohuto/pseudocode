/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027EB80
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@U?$InterfaceList@UIGestureClient@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801523B0 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@U-$InterfaceList@UIGestureClient@.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x180342204 (--$Make@VCAppListTileRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRearr.c)
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x18034242C (--1CAppListTileElement@@EEAA@XZ.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ??$Make@VCTileDragDropRearrangeBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDragDropRearrangeBehavior@@@12@XZ @ 0x1803451E4 (--$Make@VCTileDragDropRearrangeBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileDragDropRea.c)
 *     ??1CGridTileElement@@UEAA@XZ @ 0x1803456C0 (--1CGridTileElement@@UEAA@XZ.c)
 *     ?Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180346690 (-Initialize@CGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ??$Make@VCCrossSlideSelectionBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCrossSlideSelectionBehavior@@@12@XZ @ 0x180364440 (--$Make@VCCrossSlideSelectionBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCrossSlideSelecti.c)
 *     ??1CFileSystemElement@@UEAA@XZ @ 0x1803648F4 (--1CFileSystemElement@@UEAA@XZ.c)
 *     ?SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180366FC0 (-SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV-$CSafeElementPtr@VElement@DirectUI@@@@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 28), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
