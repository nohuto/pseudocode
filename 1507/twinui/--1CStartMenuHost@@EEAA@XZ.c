/*
 * XREFs of ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0
 * Callers:
 *     ??_ECStartMenuHost@@EEAAPEAXI@Z @ 0x1802A0E60 (--_ECStartMenuHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3DC (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@IEAAKXZ @ 0x18013255C (-InternalRelease@-$ComPtr@UIAppsFolderItemState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMiniUnknownQueue@@QEAA@XZ @ 0x1802A0C88 (--1CMiniUnknownQueue@@QEAA@XZ.c)
 *     ??1CTileExecuteHostBase@@MEAA@XZ @ 0x1802A81AC (--1CTileExecuteHostBase@@MEAA@XZ.c)
 */

void __fastcall CStartMenuHost::~CStartMenuHost(CStartMenuHost *this, volatile int *a2)
{
  HWND v3; // rcx
  volatile int *v4; // rdx
  volatile int *v5; // rdx

  *(_QWORD *)this = &CStartMenuHost::`vftable'{for `IStartMenuGridControl'};
  *((_QWORD *)this + 1) = &CStartMenuHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IStartMenuSettingsChange,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<IStartMenuGridSize,Microsoft::WRL::Details::InterfaceList<IStartMenuGridNavigation,Microsoft::WRL::Details::InterfaceList<IStartMenuGridDragDrop,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &CStartMenuHost::`vftable'{for `ITileControllerSink'};
  *((_QWORD *)this + 3) = &CStartMenuHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IStartMenuGridSize,Microsoft::WRL::Details::InterfaceList<IStartMenuGridNavigation,Microsoft::WRL::Details::InterfaceList<IStartMenuGridDragDrop,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CStartMenuHost::`vftable'{for `IStartMenuGridNavigation'};
  *((_QWORD *)this + 5) = &CStartMenuHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IStartMenuGridDragDrop,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = &CStartMenuHost::`vftable'{for `IGridModelModifySink'};
  *((_QWORD *)this + 7) = &CStartMenuHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CNullListControl,Microsoft::WRL::Details::InterfaceList<IPersistIDList,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::InterfaceList<ITileHostPriv2,Microsoft::WRL::Details::InterfaceList<IStartMenuViewSink,Microsoft::WRL::Details::Nil>>>>>,1,1>'};
  *((_QWORD *)this + 8) = &CStartMenuHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 9) = &CStartMenuHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::InterfaceList<ITileHostPriv2,Microsoft::WRL::Details::InterfaceList<IStartMenuViewSink,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 10) = &CStartMenuHost::`vftable'{for `ITileHostPriv2'};
  *((_QWORD *)this + 11) = &CStartMenuHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IStartMenuViewSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 13) = &CStartMenuHost::`vftable';
  v3 = (HWND)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 19) = 0LL;
  }
  CMiniUnknownQueue::~CMiniUnknownQueue((CEdgeUiInput **)this + 34, a2);
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((__int64 *)this + 32, v4);
  Microsoft::WRL::ComPtr<IAppsFolderItemState>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 26, v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease((CGridModelModify **)this + 21);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((CTileModel **)this + 20);
  CTileExecuteHostBase::~CTileExecuteHostBase((CStartMenuHost *)((char *)this + 104));
  *((_DWORD *)this + 25) = -1073741823;
}
