/*
 * XREFs of ??1AccountsSettingsController@@MEAA@XZ
 * Callers:
 *     ??_EAccountsSettingsController@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 */

void __fastcall AccountsSettingsController::~AccountsSettingsController(AccountsSettingsController *this)
{
  *(_QWORD *)this = &AccountsSettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &AccountsSettingsController::`vftable'{for `CSafeElementListenerCB'};
  AccountsSettingsController::_CleanUp(this);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, (unsigned int *)this + 42);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 22, (unsigned int *)this + 46);
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 24, (unsigned int *)this + 50);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 208);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 18);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 17);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 16);
  CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>((shell::TaskScheduler **)this + 15);
  *((_QWORD *)this + 13) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 104);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>((_QWORD *)this + 1);
}
