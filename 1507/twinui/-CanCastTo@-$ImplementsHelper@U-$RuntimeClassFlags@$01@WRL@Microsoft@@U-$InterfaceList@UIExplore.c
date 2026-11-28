/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExplorerBrowserEvents@@U?$InterfaceList@UIPickerController@@U?$InterfaceList@UINavigationBarCallback@@U?$InterfaceList@UIQuickAccessCallback@@U?$InterfaceList@UIListControlProvider@@U?$InterfaceList@UIAppInstanceViewCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180423F18
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@UITouchViewController@@UINavigationErrorSink@@UIExplorerBrowserEvents@@UIPickerController@@UINavigationBarCallback@@UIQuickAccessCallback@@UIListControlProvider@@UIAppInstanceViewCache@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UINewFolderBarCallback@@UIUNCBarCallback@@UIInputObject@@UISystemUIInputHostHandler@@UIPickerInternal@@UIOleWindow@@UIEnumerationBlockOptions@@UIUNCParseCallback@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UILibraryFolderValidationCallback@@UIApplicationHost@@UIPickerPrivate@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180423E90 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180423E90.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIQuickAccessCallback@@U?$InterfaceList@UIListControlProvider@@U?$InterfaceList@UIAppInstanceViewCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180424150 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIQuickAc.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExplorerBrowserEvents,Microsoft::WRL::Details::InterfaceList<IPickerController,Microsoft::WRL::Details::InterfaceList<INavigationBarCallback,Microsoft::WRL::Details::InterfaceList<IQuickAccessCallback,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewCache,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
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
  __int64 v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_361bbdc7_e6ee_4e13_be58_58e2240c810f) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67)
      || InlineIsEqualGUID(v6, &GUID_3a1f239b_807f_4260_be74_a62182f55916) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IQuickAccessCallback,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewCache,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
