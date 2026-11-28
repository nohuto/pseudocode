/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012364C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123640 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_180123640.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIGridRearrangeEngineHost@@U?$InterfaceList@UITileViewAnimationElementProvider@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIPopupEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18012373C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIInputOb.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIZoomHost@@U?$InterfaceList@UIViewChangesListener@@U?$InterfaceList@UIGridCustomScalingHost@@U?$InterfaceList@UIElementAnimationHost@@U?$InterfaceList@UIContextMenuCallback@@U?$InterfaceList@UIImmersiveAppUninstallFlyoutSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802C768C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIZoomHos.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  const GUID *v9; // rcx
  __int64 v10; // r9
  int CanCastTo; // esi
  const GUID *v12; // rcx
  const GUID *v13; // rcx

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_b53e8611_37c6_47ad_8744_b85076e475d6) )
      goto LABEL_9;
    if ( InlineIsEqualGUID(v7, &GUID_c5ab630b_c63f_43a0_a2d5_565afd95127a)
      || InlineIsEqualGUID(v9, &GUID_26b08e73_2438_4f38_aac9_d1f7e58cc1b7) )
    {
      *v8 = v10;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                    v10 + 8,
                    a2);
    }
    if ( CanCastTo >= 0 )
      goto LABEL_11;
    a1 += 72LL;
    if ( InlineIsEqualGUID(a2, &GUID_750d9cbe_ca31_4c80_9ce7_d6d4f9450a30)
      || (a1 += 8LL, InlineIsEqualGUID(v12, &GUID_57b1d42e_388d_4cb0_b167_0e3eb4a0b06b))
      || (a1 += 8LL, InlineIsEqualGUID(v13, &GUID_9b27efff_d0fc_451f_9756_f59432ff67a4)) )
    {
LABEL_9:
      *v8 = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IZoomHost,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                    a1 + 8,
                    a2);
    }
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)CanCastTo;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
