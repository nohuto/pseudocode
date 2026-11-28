/*
 * XREFs of ??0CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18022EB34
 * Callers:
 *     ??$Make@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022DA94 (--$Make@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

SystemSettings::StorageSenseHandlers::CDesktopAppInfo *__fastcall SystemSettings::StorageSenseHandlers::CDesktopAppInfo::CDesktopAppInfo(
        SystemSettings::StorageSenseHandlers::CDesktopAppInfo *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  SystemSettings::StorageSenseHandlers::CDesktopAppInfo *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IDesktopAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `SystemSettings::DataModel::IDesktopAppInfo'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IDesktopAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CDesktopAppInfo::`vftable'{for `SystemSettings::DataModel::IDesktopAppInfo'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IDesktopAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
