/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@VCPickerController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180423E0C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@VCPickerController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042BE00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@_ea_18042BE00.c)
 *     ?QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042BE90 (-QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027A9D8 (-CanCastTo@-$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Detail.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIBasketActionBarCallback@@UIActionBarCallback@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UISaveActionBarCallback@@UIActionBarCallback@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@UITouchViewController@@UINavigationErrorSink@@UIExplorerBrowserEvents@@UIPickerController@@UINavigationBarCallback@@UIQuickAccessCallback@@UIListControlProvider@@UIAppInstanceViewCache@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UINewFolderBarCallback@@UIUNCBarCallback@@UIInputObject@@UISystemUIInputHostHandler@@UIPickerInternal@@UIOleWindow@@UIEnumerationBlockOptions@@UIUNCParseCallback@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UILibraryFolderValidationCallback@@UIApplicationHost@@UIPickerPrivate@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180423CC4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180423CC4.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFileDialogEvents@@U?$InterfaceList@UICompositionManager@@U?$InterfaceList@UICachedFileUpdaterHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180423F8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIFileDia.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9

  if ( InlineIsEqualGUID(a2, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d) )
  {
    *v5 = a1;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf) )
    {
      *v7 = v8;
      result = 0LL;
    }
    else
    {
      result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFileDialogEvents,Microsoft::WRL::Details::InterfaceList<ICompositionManager,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                 v8 + 8,
                 a2);
    }
    if ( (int)result < 0 )
    {
      result = Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                 a1 + 64,
                 a2);
      if ( (int)result < 0 )
        return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IBasketActionBarCallback,IActionBarCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISaveActionBarCallback,IActionBarCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,ITouchViewController,INavigationErrorSink,IExplorerBrowserEvents,IPickerController,INavigationBarCallback,IQuickAccessCallback,IListControlProvider,IAppInstanceViewCache>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,INewFolderBarCallback,IUNCBarCallback,IInputObject,ISystemUIInputHostHandler,IPickerInternal,IOleWindow,IEnumerationBlockOptions,IUNCParseCallback>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,ILibraryFolderValidationCallback,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                 a1 + 72,
                 a2);
    }
  }
  return result;
}
