/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIGridRearrangeEngineHost@@U?$InterfaceList@UITileViewAnimationElementProvider@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIPopupEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18012373C
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012364C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WR_ea_18012364C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIPopupEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801237B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801237B0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  __int64 v9; // r10

  if ( InlineIsEqualGUID(a2, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_ff9610e9_e75e_4e99_9894_01d361c9176e)
      || InlineIsEqualGUID(v5, &GUID_030290bd_b3b5_46b9_b3dc_f468b15566fb) )
    {
      *v6 = v8;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                             v8 + 8,
                             v9);
    }
    return v7;
  }
}
