/*
 * XREFs of ??1SettingsController@@MEAA@XZ @ 0x1802E58BC
 * Callers:
 *     ??_GSettingsController@@MEAAPEAXI@Z @ 0x1802E5A90 (--_GSettingsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800C7E6C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x1800EE0CC (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250300 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E3034 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1802E6764 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EEAD0 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::~SettingsController(SettingsController *this)
{
  *(_QWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  SettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 28);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 27);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 26);
  CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>((shell::TaskScheduler **)this + 25);
  *((_QWORD *)this + 23) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 184);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 136);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
}
