/*
 * XREFs of ??1CFileSystemTileHost@@EEAA@XZ @ 0x1802A5090
 * Callers:
 *     ??_ECFileSystemTileHost@@EEAAPEAXI@Z @ 0x1802A52D0 (--_ECFileSystemTileHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileExecuteHostBase@@MEAA@XZ @ 0x1802A81AC (--1CTileExecuteHostBase@@MEAA@XZ.c)
 */

void __fastcall CFileSystemTileHost::~CFileSystemTileHost(CFileSystemTileHost *this)
{
  HWND v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi
  volatile int *v5; // rdx
  volatile int *v6; // rdx

  *(_QWORD *)this = &CFileSystemTileHost::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileModelSink,ITileControllerSink,IListControl,IPersistIDList,IShellItemListControl,IInputObject,ITileHostPriv,IPickerThemeChange>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,IFSTileHostPriv,CWRLObjectWithSite,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &CFileSystemTileHost::`vftable'{for `ITileModelSink'};
  *((_QWORD *)this + 2) = &CFileSystemTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<IListControl,Microsoft::WRL::Details::InterfaceList<IPersistIDList,Microsoft::WRL::Details::InterfaceList<IShellItemListControl,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CFileSystemTileHost::`vftable'{for `IListControl'};
  *((_QWORD *)this + 4) = &CFileSystemTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistIDList,Microsoft::WRL::Details::InterfaceList<IShellItemListControl,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 5) = &CFileSystemTileHost::`vftable'{for `IShellItemListControl'};
  *((_QWORD *)this + 6) = &CFileSystemTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 7) = &CFileSystemTileHost::`vftable'{for `ITileHostPriv'};
  *((_QWORD *)this + 8) = &CFileSystemTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 9) = &CFileSystemTileHost::`vftable'{for `IGridSQMProvider'};
  *((_QWORD *)this + 10) = &CFileSystemTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFSTileHostPriv,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 11) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileModelSink,ITileControllerSink,IListControl,IPersistIDList,IShellItemListControl,IInputObject,ITileHostPriv,IPickerThemeChange>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMProvider,IFSTileHostPriv,CWRLObjectWithSite,IPickerViewStateChange,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 13) = &CFileSystemTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 15) = &CFileSystemTileHost::`vftable'{for `CTileExecuteHostBase'};
  v2 = (HWND)*((_QWORD *)this + 21);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 21) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  v3 = *((_QWORD *)this + 34);
  if ( v3 )
  {
    *((_QWORD *)this + 34) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease((__int64 *)this + 33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  v4 = *((_QWORD *)this + 31);
  if ( v4 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 29, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease((CGridModelModify **)this + 25);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((CTileModel **)this + 24);
  CTileExecuteHostBase::~CTileExecuteHostBase((CFileSystemTileHost *)((char *)this + 120));
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 12, v6);
}
