/*
 * XREFs of ??0CItemCollectionEventHandlerShim@@QEAA@PEAUICollectionEventSink@@PEAUIItemCollection@@@Z @ 0x1802B7224
 * Callers:
 *     ??$Make@VCItemCollectionEventHandlerShim@@PEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemCollectionEventHandlerShim@@@12@$$QEAPEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Z @ 0x1802B719C (--$Make@VCItemCollectionEventHandlerShim@@PEAUICollectionEventSink@@AEAPEAUIItemCollection@@@Det.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CItemCollectionEventHandlerShim *__fastcall CItemCollectionEventHandlerShim::CItemCollectionEventHandlerShim(
        CItemCollectionEventHandlerShim *this,
        struct ICollectionEventSink *a2,
        struct IItemCollection *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v6; // r15
  CItemCollectionEventHandlerShim *result; // rax

  *((_QWORD *)this + 1) = &ILauncherStateConsumer::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((CItemCollectionEventHandlerShim *)((char *)this + 16));
  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionEventSinkShim,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionEventSinkShim,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ICollectionEventSinkShim'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionEventSinkShim,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 1;
  if ( v6 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)this = &CItemCollectionEventHandlerShim::`vftable';
  *((_QWORD *)this + 1) = &CItemCollectionEventHandlerShim::`vftable'{for `ICollectionEventSinkShim'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionEventSinkShim,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ICollectionEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 7) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_DWORD *)this + 16) = 0;
  InitializeSRWLock((PSRWLOCK)this + 9);
  *((_DWORD *)this + 20) = 0;
  result = this;
  *((_DWORD *)this + 21) = 0;
  return result;
}
