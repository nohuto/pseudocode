/*
 * XREFs of ??1CFilePickerController@@MEAA@XZ @ 0x180423420
 * Callers:
 *     ??_ECFilePickerController@@MEAAPEAXI@Z @ 0x180423868 (--_ECFilePickerController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CFilePickerController::~CFilePickerController(CFilePickerController *this)
{
  CPickerController *v2; // r14
  __int64 *v3; // rsi

  *(_QWORD *)this = &CFilePickerController::`vftable';
  *((_QWORD *)this + 1) = &CFilePickerController::`vftable'{for `IShellItemFilter'};
  *((_QWORD *)this + 2) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFileDialogEvents,Microsoft::WRL::Details::InterfaceList<ICompositionManager,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CFilePickerController::`vftable'{for `ICompositionManager'};
  *((_QWORD *)this + 4) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (CFilePickerController *)((char *)this + 40);
  *((_QWORD *)this + 5) = &CFilePickerController::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 7) = &CPickerController::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 8) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IBasketActionBarCallback,IActionBarCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<ISaveActionBarCallback,IActionBarCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,ITouchViewController,INavigationErrorSink,IExplorerBrowserEvents,IPickerController,INavigationBarCallback,IQuickAccessCallback,IListControlProvider,IAppInstanceViewCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,INewFolderBarCallback,IUNCBarCallback,IInputObject,ISystemUIInputHostHandler,IPickerInternal,IOleWindow,IEnumerationBlockOptions,IUNCParseCallback>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,ILibraryFolderValidationCallback,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 9) = &CFilePickerController::`vftable'{for `Microsoft::WRL::ChainInterfaces<IBasketActionBarCallback,IActionBarCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 10) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISaveActionBarCallback,IActionBarCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,ITouchViewController,INavigationErrorSink,IExplorerBrowserEvents,IPickerController,INavigationBarCallback,IQuickAccessCallback,IListControlProvider,IAppInstanceViewCache>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,INewFolderBarCallback,IUNCBarCallback,IInputObject,ISystemUIInputHostHandler,IPickerInternal,IOleWindow,IEnumerationBlockOptions,IUNCParseCallback>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,ILibraryFolderValidationCallback,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,1,0>'};
  *((_QWORD *)this + 11) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,ITouchViewController,INavigationErrorSink,IExplorerBrowserEvents,IPickerController,INavigationBarCallback,IQuickAccessCallback,IListControlProvider,IAppInstanceViewCache>'};
  *((_QWORD *)this + 12) = &CFilePickerController::`vftable'{for `ITouchViewController'};
  *((_QWORD *)this + 13) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INavigationErrorSink,Microsoft::WRL::Details::InterfaceList<IExplorerBrowserEvents,Microsoft::WRL::Details::InterfaceList<IPickerController,Microsoft::WRL::Details::InterfaceList<INavigationBarCallback,Microsoft::WRL::Details::InterfaceList<IQuickAccessCallback,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewCache,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 14) = &CFilePickerController::`vftable'{for `IExplorerBrowserEvents'};
  *((_QWORD *)this + 15) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerController,Microsoft::WRL::Details::InterfaceList<INavigationBarCallback,Microsoft::WRL::Details::InterfaceList<IQuickAccessCallback,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewCache,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 16) = &CFilePickerController::`vftable'{for `INavigationBarCallback'};
  *((_QWORD *)this + 17) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IQuickAccessCallback,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewCache,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 18) = &CFilePickerController::`vftable'{for `IListControlProvider'};
  *((_QWORD *)this + 19) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewCache,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 20) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,INewFolderBarCallback,IUNCBarCallback,IInputObject,ISystemUIInputHostHandler,IPickerInternal,IOleWindow,IEnumerationBlockOptions,IUNCParseCallback>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,ILibraryFolderValidationCallback,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,1>'};
  *((_QWORD *)this + 21) = &CFilePickerController::`vftable'{for `INewFolderBarCallback'};
  *((_QWORD *)this + 22) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUNCBarCallback,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ISystemUIInputHostHandler,Microsoft::WRL::Details::InterfaceList<IPickerInternal,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IEnumerationBlockOptions,Microsoft::WRL::Details::InterfaceList<IUNCParseCallback,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 23) = &CFilePickerController::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 24) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISystemUIInputHostHandler,Microsoft::WRL::Details::InterfaceList<IPickerInternal,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IEnumerationBlockOptions,Microsoft::WRL::Details::InterfaceList<IUNCParseCallback,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 25) = &CFilePickerController::`vftable'{for `IPickerInternal'};
  *((_QWORD *)this + 26) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IEnumerationBlockOptions,Microsoft::WRL::Details::InterfaceList<IUNCParseCallback,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 27) = &CFilePickerController::`vftable'{for `IEnumerationBlockOptions'};
  *((_QWORD *)this + 28) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IUNCParseCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 29) = &CFilePickerController::`vftable'{for `IPackageExecutionStateChangeNotification'};
  *((_QWORD *)this + 30) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationStateChangeHandler,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<ILibraryFolderValidationCallback,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 31) = &CFilePickerController::`vftable'{for `ISortHintProvider'};
  *((_QWORD *)this + 32) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILibraryFolderValidationCallback,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 33) = &CFilePickerController::`vftable'{for `IApplicationHost'};
  *((_QWORD *)this + 34) = &CFilePickerController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (__int64 *)((char *)this + 1480);
  if ( *((_QWORD *)this + 185) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 185);
  if ( *((_QWORD *)this + 179) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 179);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 188);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 187);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 186);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 184);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1440);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 179);
  *((_DWORD *)this + 353) = -1073741823;
  CPickerController::~CPickerController(v2);
  if ( *((int *)this + 354) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrPickerDUI);
    *((_DWORD *)this + 354) = -2147024875;
  }
}
