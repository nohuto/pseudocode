/*
 * XREFs of ??0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18022E988
 * Callers:
 *     ?OnSingletonInit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAJXZ @ 0x180238B20 (-OnSingletonInit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 */

SystemSettings::StorageSenseHandlers::CAppPackageList *__fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::CAppPackageList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  DWORD v3; // ecx
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // edx
  DWORD v10; // [rsp+50h] [rbp+8h] BYREF
  int TlsValue; // [rsp+58h] [rbp+10h] BYREF

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  v3 = __g_tracingTlsSlot;
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &SystemSettings::StorageSenseHandlers::CAppPackageList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::IAppFilterCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_WORD *)this + 30) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Value = (int *)TlsGetValue(v3);
  v10 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v7 = 5 * *p_TlsValue;
      if ( v7 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
          &asc_180311270[479LL - v7],
          this);
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
    {
      v8 = 5 * *p_TlsValue;
      if ( v8 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v6[2],
          0x25u,
          &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v6[2],
          0x25u,
          &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
          &asc_180311270[479LL - v8],
          this);
    }
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return this;
}
