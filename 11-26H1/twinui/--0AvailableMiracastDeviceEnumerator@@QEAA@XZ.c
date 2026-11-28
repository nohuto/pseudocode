/*
 * XREFs of ??0AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x1803002E4
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x1802FFFE0 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
AvailableMiracastDeviceEnumerator *__fastcall AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator(
        AvailableMiracastDeviceEnumerator *this)
{
  *(_QWORD *)this = &IComponentUIHostedActivationManager::`vftable';
  *((_QWORD *)this + 2) = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((AvailableMiracastDeviceEnumerator *)((char *)this + 24));
  *((_DWORD *)this + 15) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `IAvailableMiracastDeviceEnumerator'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `IMiracastDeviceChallengeListener'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &AvailableMiracastDeviceEnumerator::`vftable'{for `IAvailableMiracastDeviceEnumerator'};
  *((_QWORD *)this + 1) = &AvailableMiracastDeviceEnumerator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &AvailableMiracastDeviceEnumerator::`vftable'{for `IMiracastDeviceChallengeListener'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAvailableMiracastDeviceEnumerator,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 64), 0, 0);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_BYTE *)this + 120) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  return this;
}
