/*
 * XREFs of ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x18002C768
 * Callers:
 *     ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z @ 0x18002C810 (--_GCReadingPaneModuleHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18002D1C4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CReadingPaneModuleHost::~CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  __int64 v2; // rsi
  __int64 v3; // rsi

  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  v2 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((char *)this + 320);
  SafeRelease<IShellItemArray>((char *)this + 344);
  v3 = *((_QWORD *)this + 44);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(*((_QWORD *)this + 44), 0LL);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 352);
  DirectUI::HWNDHost::~HWNDHost(this);
}
