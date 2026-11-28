/*
 * XREFs of ??0RemoteAppPrivilegedOperationBroker@@QEAA@XZ @ 0x1802D0B54
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802D08DC (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
RemoteAppPrivilegedOperationBroker *__fastcall RemoteAppPrivilegedOperationBroker::RemoteAppPrivilegedOperationBroker(
        RemoteAppPrivilegedOperationBroker *this)
{
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker,IRemoteAppPrivilegedOperationBroker2,IRemoteAppPrivilegedOperationBroker3>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker,IRemoteAppPrivilegedOperationBroker2,IRemoteAppPrivilegedOperationBroker3>::`vftable'{for `IRemoteAppPrivilegedOperationBroker2'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRemoteAppPrivilegedOperationBroker,IRemoteAppPrivilegedOperationBroker2,IRemoteAppPrivilegedOperationBroker3>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRemoteAppPrivilegedOperationBroker3>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &RemoteAppPrivilegedOperationBroker::`vftable';
  *((_QWORD *)this + 1) = &RemoteAppPrivilegedOperationBroker::`vftable'{for `IRemoteAppPrivilegedOperationBroker2'};
  *((_QWORD *)this + 2) = &RemoteAppPrivilegedOperationBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRemoteAppPrivilegedOperationBroker3>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return this;
}
