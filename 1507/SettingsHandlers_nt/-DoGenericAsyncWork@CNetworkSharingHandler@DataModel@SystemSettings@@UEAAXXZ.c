/*
 * XREFs of ?DoGenericAsyncWork@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x18006A540
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z @ 0x1800A1F64 (-SetConnectionSharingOption@@YAJ_NAEBU_GUID@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSharingHandler::DoGenericAsyncWork(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  if ( SetConnectionSharingOption(*((_BYTE *)this + 187), (const struct _GUID *)((char *)this + 200)) >= 0 )
    *((_BYTE *)this + 186) = *((_BYTE *)this + 187);
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, _QWORD))(*(_QWORD *)this + 168LL))(
    this,
    0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18026F618);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier);
}
