/*
 * XREFs of ??$Make@VCGlobalProxyAutomaticDetection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGlobalProxyAutomaticDetection@DataModel@SystemSettings@@@12@XZ @ 0x1800B1F48
 * Callers:
 *     ?CreateInstance@CGlobalProxyAutomaticDetection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800B2970 (-CreateInstance@CGlobalProxyAutomaticDetection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProxyAutomaticDetection@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B2318 (--0CProxyAutomaticDetection@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CProxyAutomaticDetection **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CGlobalProxyAutomaticDetection>(
        SystemSettings::DataModel::CProxyAutomaticDetection **a1)
{
  SystemSettings::DataModel::CProxyAutomaticDetection *v2; // rax
  SystemSettings::DataModel::CProxyAutomaticDetection *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CProxyAutomaticDetection *)operator new(
                                                                0xD0uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CProxyAutomaticDetection::CProxyAutomaticDetection(v2);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CGlobalProxyAutomaticDetection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CProxyAutomaticDetection *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
