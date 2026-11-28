/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIZoomHost@@U?$InterfaceList@UIViewChangesListener@@U?$InterfaceList@UIGridCustomScalingHost@@U?$InterfaceList@UIElementAnimationHost@@U?$InterfaceList@UIContextMenuCallback@@U?$InterfaceList@UIImmersiveAppUninstallFlyoutSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802C768C
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012364C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WR_ea_18012364C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIElementAnimationHost@@U?$InterfaceList@UIContextMenuCallback@@U?$InterfaceList@UIImmersiveAppUninstallFlyoutSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802C761C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIElement.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IZoomHost,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  const GUID *v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_43f3c479_fefd_4d4c_a0d9_1de57ebfd89f) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_960da92a_bf7c_4569_ba81_aacdf283c158)
      || InlineIsEqualGUID(v6, &GUID_f15cd120_2842_401a_962b_caa1f861e4f4) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
