/*
 * XREFs of ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x180476080
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180475AD4 (--$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@@Details@W.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

DevicesCharmProjectionManager *__fastcall DevicesCharmProjectionManager::DevicesCharmProjectionManager(
        DevicesCharmProjectionManager *this)
{
  _QWORD *v2; // r14
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi
  DevicesCharmProjectionManager *result; // rax

  v2 = (_QWORD *)((char *)this + 8);
  *(_QWORD *)this = &IBasketActionBar::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((DevicesCharmProjectionManager *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IDevicesCharmProjectionManager'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 9) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)this = &DevicesCharmProjectionManager::`vftable'{for `IDevicesCharmProjectionManager'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 6) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 7);
  InitializeSRWLock((PSRWLOCK)this + 8);
  *((_QWORD *)this + 10) = 0LL;
  result = this;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_BYTE *)this + 104) = 0;
  return result;
}
