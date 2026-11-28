/*
 * XREFs of ??0CExecutableInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18022EBCC
 * Callers:
 *     ?Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1802306B0 (-Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18001DE7C (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CExecutableInfo *__fastcall SystemSettings::StorageSenseHandlers::CExecutableInfo::CExecutableInfo(
        SystemSettings::StorageSenseHandlers::CExecutableInfo *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  SystemSettings::StorageSenseHandlers::CExecutableInfo *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IExecutableInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `SystemSettings::DataModel::IExecutableInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CExecutableInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CExecutableInfo::`vftable'{for `SystemSettings::DataModel::IExecutableInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CExecutableInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  Windows::Internal::GitPtr::GitPtr((SystemSettings::StorageSenseHandlers::CExecutableInfo *)((char *)this + 32));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_QWORD *)this + 11) = 0LL;
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return result;
}
