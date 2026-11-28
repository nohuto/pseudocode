/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18033D2F4
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18033CE38 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UITileNotifications@@U-$InterfaceList@UIInternalTileNo.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInternalTileNotifications,Microsoft::WRL::Details::InterfaceList<IWpnPresentationTileSink,Microsoft::WRL::Details::InterfaceList<IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( InlineIsEqualGUID(a2, &GUID_cba9c2fd_aa6c_9a70_2292_c6efba611b40) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_e716b283_6be7_4e6f_a88f_1cde47d5e355) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_053a3a8b_47c7_083c_967c_f7830ccb827f) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
