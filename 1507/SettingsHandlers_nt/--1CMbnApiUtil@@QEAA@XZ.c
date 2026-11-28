/*
 * XREFs of ??1CMbnApiUtil@@QEAA@XZ @ 0x18006DD60
 * Callers:
 *     ?_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ @ 0x180074FAC (-_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ.c)
 *     _SystemSettings::DataModel::CInternetSharingSingleton::_DetermineIfMbnIsConnectable_::_1_::dtor$3 @ 0x1800751F6 (_SystemSettings--DataModel--CInternetSharingSingleton--_DetermineIfMbnIsConnectable_ea_1800751F6.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800816C4 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties_::_1_::dtor$3 @ 0x180081959 (_SystemSettings--DataModel--CAccessPointListSetting--_RefreshApnProperties_--_1_--dtor$3.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800825DC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile_::_1_::dtor$2 @ 0x180082ABC (_SystemSettings--DataModel--CNetworkSelectionSetting--_SaveToDefaultProfile_--_1_--dtor$2.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x18009F3B4 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 *     _ApplyMbnProfile_::_1_::dtor$3 @ 0x18009F5BD (_ApplyMbnProfile_--_1_--dtor$3.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A0EA4 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     _GetMbnNetworkProfileName_::_1_::dtor$4 @ 0x1800A1111 (_GetMbnNetworkProfileName_--_1_--dtor$4.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CMbnApiUtil::~CMbnApiUtil(CMbnApiUtil *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rdi

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 16LL))(*((_QWORD *)this + 4));
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 3));
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 2));
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 1));
  v6 = *(_QWORD *)this;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}
