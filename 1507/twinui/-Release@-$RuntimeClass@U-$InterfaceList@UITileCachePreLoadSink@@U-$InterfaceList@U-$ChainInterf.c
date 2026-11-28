/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012D6C0
 * Callers:
 *     CreateLiveTileDataProvider @ 0x18012D588 (CreateLiveTileDataProvider.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180154B30 (-Release@-$RuntimeClass@U-$InterfaceList@UITileCachePreLoadSink@@U-$InterfaceList@U_ea_180154B30.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180154B40 (-Release@-$RuntimeClass@U-$InterfaceList@UITileCachePreLoadSink@@U-$InterfaceList@U_ea_180154B40.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCachePreLoadSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 28), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
