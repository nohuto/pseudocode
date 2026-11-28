/*
 * XREFs of ??1CTileHost@@EEAA@XZ @ 0x1802A1C64
 * Callers:
 *     ??_ECTileHost@@EEAAPEAXI@Z @ 0x1802A1E60 (--_ECTileHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMiniUnknownQueue@@QEAA@XZ @ 0x1802A0C88 (--1CMiniUnknownQueue@@QEAA@XZ.c)
 *     ??1CTileExecuteHostBase@@MEAA@XZ @ 0x1802A81AC (--1CTileExecuteHostBase@@MEAA@XZ.c)
 */

void __fastcall CTileHost::~CTileHost(CTileHost *this, volatile int *a2)
{
  HWND v3; // rcx
  volatile int *v4; // rdx
  volatile int *v5; // rdx

  *(_QWORD *)this = &CTileHost::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherControl,IImmersiveLauncherMultiControl,IImmersiveLauncherGrid,IImmersiveLauncherSearchObserver,IScenarioAndEventListener,IViewChangesListener,ITileModelSink,ITileControllerSink,ITileHostPriv>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModifySink,CNullListControl,IPersistIDList,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &CTileHost::`vftable'{for `IImmersiveLauncherMultiControl'};
  *((_QWORD *)this + 2) = &CTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherGrid,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchObserver,Microsoft::WRL::Details::InterfaceList<IScenarioAndEventListener,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CTileHost::`vftable'{for `IImmersiveLauncherSearchObserver'};
  *((_QWORD *)this + 4) = &CTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IScenarioAndEventListener,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 5) = &CTileHost::`vftable'{for `IViewChangesListener'};
  *((_QWORD *)this + 6) = &CTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileControllerSink,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 7) = &CTileHost::`vftable'{for `ITileControllerSink'};
  *((_QWORD *)this + 8) = &CTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileHostPriv,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 9) = &CTileHost::`vftable'{for `IGridModelModifySink'};
  *((_QWORD *)this + 10) = &CTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CNullListControl,Microsoft::WRL::Details::InterfaceList<IPersistIDList,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,1>'};
  *((_QWORD *)this + 11) = &CTileHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 12) = &CTileHost::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 14) = &CTileHost::`vftable'{for `CTileExecuteHostBase'};
  v3 = (HWND)*((_QWORD *)this + 20);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 20) = 0LL;
  }
  CMiniUnknownQueue::~CMiniUnknownQueue((CEdgeUiInput **)this + 42, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease((CGridModelModify **)this + 36);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((CTileModel **)this + 35);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 33, v4);
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 30, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease((CGridModelModify **)this + 23);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((CTileModel **)this + 22);
  CTileExecuteHostBase::~CTileExecuteHostBase((CTileHost *)((char *)this + 112));
  *((_DWORD *)this + 27) = -1073741823;
}
