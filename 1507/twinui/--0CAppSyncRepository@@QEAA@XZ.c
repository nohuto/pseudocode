/*
 * XREFs of ??0CAppSyncRepository@@QEAA@XZ @ 0x1805696B0
 * Callers:
 *     ??$MakeAndInitialize@VCAppSyncRepository@@UIAppSyncDEHOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppSyncDEHOperation@@@Z @ 0x180569608 (--$MakeAndInitialize@VCAppSyncRepository@@UIAppSyncDEHOperation@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAppSyncRepository *__fastcall CAppSyncRepository::CAppSyncRepository(CAppSyncRepository *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSyncRepository,IAppSyncDEHOperation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IAppSyncRepository'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppSyncRepository,IAppSyncDEHOperation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSyncDEHOperation,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CAppSyncRepository::`vftable'{for `IAppSyncRepository'};
  *((_QWORD *)this + 1) = &CAppSyncRepository::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSyncDEHOperation,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
