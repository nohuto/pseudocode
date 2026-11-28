/*
 * XREFs of ??0CRadioInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x18018EA20
 * Callers:
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x18018E4B4 (--$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRadioI.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180003660 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113DF0 (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=6
SystemSettings::DataModel::CRadioInstance *__fastcall SystemSettings::DataModel::CRadioInstance::CRadioInstance(
        SystemSettings::DataModel::CRadioInstance *this)
{
  _QWORD *v2; // rbx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioInstance::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CRadioInstance::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *v2 = &SystemSettings::DataModel::DelayedProgressDisplayer::`vftable';
    v2[2] = this;
    *((_DWORD *)v2 + 6) = 0;
    v2[1] = CreateThreadpoolTimer(SystemSettings::DataModel::DelayedProgressDisplayer::s_TimerCallback, v2, 0LL);
  }
  else
  {
    v2 = 0LL;
  }
  CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this + 28);
  *((_QWORD *)this + 28) = v2;
  return this;
}
