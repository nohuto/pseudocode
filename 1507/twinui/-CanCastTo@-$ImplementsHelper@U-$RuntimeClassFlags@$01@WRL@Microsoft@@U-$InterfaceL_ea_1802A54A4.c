/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITileControllerSink@@U?$InterfaceList@UIListControl@@U?$InterfaceList@UIPersistIDList@@U?$InterfaceList@UIShellItemListControl@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UITileHostPriv@@U?$InterfaceList@UIPickerThemeChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A54A4
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileModelSink@@UITileControllerSink@@UIListControl@@UIPersistIDList@@UIShellItemListControl@@UIInputObject@@UITileHostPriv@@UIPickerThemeChange@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridSQMProvider@@UIFSTileHostPriv@@VCWRLObjectWithSite@@UIPickerViewStateChange@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A531C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1802A531C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellItemListControl@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UITileHostPriv@@U?$InterfaceList@UIPickerThemeChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802A5430 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIShellIt.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<IListControl,Microsoft::WRL::Details::InterfaceList<IPersistIDList,Microsoft::WRL::Details::InterfaceList<IShellItemListControl,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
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

  if ( InlineIsEqualGUID(a2, &GUID_1ad100cd_dc6f_4248_87fe_b8e2d65a4e8e) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1)
      || InlineIsEqualGUID(v6, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellItemListControl,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
