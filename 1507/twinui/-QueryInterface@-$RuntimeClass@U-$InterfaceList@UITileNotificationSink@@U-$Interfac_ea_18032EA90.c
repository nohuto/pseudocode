/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032EA90
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154B60 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileNotificationSink@@U-$InterfaceList@UITileN.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154B70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileNotificationSink@@U-$Interfac_ea_180154B70.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18032CD88 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UITileNot.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotificationSink,Microsoft::WRL::Details::InterfaceList<ITileNotificationMonitor,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  __int64 *v4; // r8
  const GUID *v5; // r9
  int CanCastTo; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileNotificationSink,Microsoft::WRL::Details::InterfaceList<ITileNotificationMonitor,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                  a1,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
