/*
 * XREFs of ??0CAppInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18022E8C0
 * Callers:
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022D9A0 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18001DE7C (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppInfo *__fastcall SystemSettings::StorageSenseHandlers::CAppInfo::CAppInfo(
        SystemSettings::StorageSenseHandlers::CAppInfo *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  SystemSettings::StorageSenseHandlers::CAppInfo *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_BYTE *)this + 32) = 1;
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = 0LL;
  Windows::Internal::GitPtr::GitPtr((SystemSettings::StorageSenseHandlers::CAppInfo *)((char *)this + 48));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 64), 0, 0);
  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = -1;
  *((_QWORD *)this + 18) = 0LL;
  return result;
}
