/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UISystemUIInputHostHandler@@U?$InterfaceList@UIPickerInternal@@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIEnumerationBlockOptions@@U?$InterfaceList@UIUNCParseCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180423FFC
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UINewFolderBarCallback@@UIUNCBarCallback@@UIInputObject@@UISystemUIInputHostHandler@@UIPickerInternal@@UIOleWindow@@UIEnumerationBlockOptions@@UIUNCParseCallback@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UILibraryFolderValidationCallback@@UIApplicationHost@@UIPickerPrivate@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180423D3C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180423D3C.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIEnumerationBlockOptions@@U?$InterfaceList@UIUNCParseCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804240E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1804240E0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ISystemUIInputHostHandler,Microsoft::WRL::Details::InterfaceList<IPickerInternal,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IEnumerationBlockOptions,Microsoft::WRL::Details::InterfaceList<IUNCParseCallback,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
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

  if ( InlineIsEqualGUID(a2, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d)
      || InlineIsEqualGUID(v6, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IEnumerationBlockOptions,Microsoft::WRL::Details::InterfaceList<IUNCParseCallback,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
