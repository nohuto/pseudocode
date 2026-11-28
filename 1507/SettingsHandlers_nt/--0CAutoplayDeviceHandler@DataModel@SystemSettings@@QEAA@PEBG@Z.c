/*
 * XREFs of ??0CAutoplayDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800426E8
 * Callers:
 *     ??$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAutoplayDeviceHandler@DataModel@SystemSettings@@@12@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800424E8 (--$Make@VCAutoplayDeviceHandler@DataModel@SystemSettings@@AEAV-$NativeString@V-$CoTaskMemPolicy@.c)
 *     ??0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800427EC (--0CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

SystemSettings::DataModel::CAutoplayDeviceHandler *__fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::CAutoplayDeviceHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2)
{
  HRESULT Instance; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_BYTE *)this + 184) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CAutoplayDeviceHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  Instance = CoCreateInstance(
               &CLSID_AutoplayDeviceHandler,
               0LL,
               3u,
               &GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
               (LPVOID *)this + 24);
  v6 = (unsigned int)Instance;
  if ( Instance < 0
    || (v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, _QWORD))(**((_QWORD **)this + 24)
                                                                                          + 32LL))(
               *((_QWORD *)this + 24),
               a2,
               v5,
               (unsigned int)Instance),
        v6 = (unsigned int)v7,
        *((_BYTE *)this + 184) = v7 >= 0,
        v7 < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_3c2f6da396717e553a855a109789cd44_Traceguids, v6);
  }
  return this;
}
