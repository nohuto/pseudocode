/*
 * XREFs of ??0TabletModePositionerManager@@QEAA@XZ @ 0x1800C8898
 * Callers:
 *     ??$MakeAndInitialize@VTabletModePositionerManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800E8084 (--$MakeAndInitialize@VTabletModePositionerManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800CA214 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UITabletModePositionerManager@@UITabletModePositionerManagerPriv@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800E7C8C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800E7C8C.c)
 */

TabletModePositionerManager *__fastcall TabletModePositionerManager::TabletModePositionerManager(
        TabletModePositionerManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITabletModePositionerManager,ITabletModePositionerManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITabletModePositionerManager,ITabletModePositionerManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITabletModePositionerManager,ITabletModePositionerManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 2) = &TabletModePositionerManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &TabletModePositionerManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &TabletModePositionerManager::`vftable'{for `ITabletModePositionerManager'};
  *((_QWORD *)this + 9) = &TabletModePositionerManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
  CGITRegistrationList::CGITRegistrationList((TabletModePositionerManager *)((char *)this + 88));
  return this;
}
