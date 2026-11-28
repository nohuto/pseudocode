/*
 * XREFs of ??0CTileNotifications@@QEAA@XZ @ 0x18033CEDC
 * Callers:
 *     CreateTileNotifications @ 0x18033DD0C (CreateTileNotifications.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileNotifications *__fastcall CTileNotifications::CTileNotifications(CTileNotifications *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  DWORD CurrentThreadId; // eax
  CTileNotifications *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotifications,IInternalTileNotifications,IWpnPresentationTileSink,IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileNotifications'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotifications,IInternalTileNotifications,IWpnPresentationTileSink,IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInternalTileNotifications,Microsoft::WRL::Details::InterfaceList<IWpnPresentationTileSink,Microsoft::WRL::Details::InterfaceList<IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotifications,IInternalTileNotifications,IWpnPresentationTileSink,IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWpnPresentationTileSink'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotifications,IInternalTileNotifications,IWpnPresentationTileSink,IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 9) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CTileNotifications::`vftable'{for `ITileNotifications'};
  *((_QWORD *)this + 1) = &CTileNotifications::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInternalTileNotifications,Microsoft::WRL::Details::InterfaceList<IWpnPresentationTileSink,Microsoft::WRL::Details::InterfaceList<IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CTileNotifications::`vftable'{for `IWpnPresentationTileSink'};
  *((_QWORD *)this + 3) = &CTileNotifications::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 20) = CurrentThreadId;
  result = this;
  *((_BYTE *)this + 84) = 0;
  return result;
}
