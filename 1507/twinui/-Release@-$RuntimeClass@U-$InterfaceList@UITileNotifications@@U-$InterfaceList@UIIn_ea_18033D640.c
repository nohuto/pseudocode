/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18033D640
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180155110 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotifications@@U-$InterfaceList@UIInternalTileNot.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180155120 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotifications@@U-$InterfaceList@UIIn_ea_180155120.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180155130 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotifications@@U-$InterfaceList@UIIn_ea_180155130.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotifications,Microsoft::WRL::Details::InterfaceList<IInternalTileNotifications,Microsoft::WRL::Details::InterfaceList<IWpnPresentationTileSink,Microsoft::WRL::Details::InterfaceList<IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 96LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
