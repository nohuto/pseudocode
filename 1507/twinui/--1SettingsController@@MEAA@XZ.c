/*
 * XREFs of ??1SettingsController@@MEAA@XZ @ 0x18045EF6C
 * Callers:
 *     ??_GSettingsController@@MEAAPEAXI@Z @ 0x18045F160 (--_GSettingsController@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180137F7C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18045D300 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18045FB8C (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z @ 0x180460A50 (-WritePaneUsageSqmData@CSettingsSqm@@SAXPEBG0@Z.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1804676E4 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

void __fastcall SettingsController::~SettingsController(SettingsController *this)
{
  __int64 v2; // rcx
  shell::TaskScheduler *v3; // rcx

  *(_QWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  SettingsController::_CleanUp(this);
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    CSettingsSqm::WritePaneUsageSqmData(*(const unsigned __int16 **)(v2 + 176), *(const unsigned __int16 **)(v2 + 72));
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 28);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 27);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 26);
  v3 = (shell::TaskScheduler *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v3 )
    shell::TaskScheduler::`scalar deleting destructor'(v3);
  *((_QWORD *)this + 23) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<CSubView>::Unassign((__int64)this + 184);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 160);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 136);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 8);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  CSafeElementProxy::~CSafeElementProxy(this);
}
