/*
 * XREFs of ??0CLockScreenStatics@@QEAA@XZ @ 0x1803762B4
 * Callers:
 *     ??$MakeAndInitialize@VCLockScreenStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z @ 0x180375CBC (--$MakeAndInitialize@VCLockScreenStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatic.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CLockScreenStatics *__fastcall CLockScreenStatics::CLockScreenStatics(CLockScreenStatics *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  *((_QWORD *)this + 4) = 0LL;
  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `IActivationFactory'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 10) = 4;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CLockScreenStatics::`vftable'{for `IActivationFactory'};
  *((_QWORD *)this + 1) = &CLockScreenStatics::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
