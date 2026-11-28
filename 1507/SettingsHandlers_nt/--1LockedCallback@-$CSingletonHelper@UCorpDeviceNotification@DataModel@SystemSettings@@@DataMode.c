/*
 * XREFs of ??1LockedCallback@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801104E0
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::_Notify__lambda_878fee608e77fc68acfc561c817c8367____::_1_::dtor$1 @ 0x18004AE3E (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--_Notify__lambda_878fee6_ea_18004AE3E.c)
 *     _SystemSettings::DataModel::CSingletonHelper_VPNSettingNotificationItem_&___ptr64_::_Notify__lambda_4371c71bdc6c33bb4e0815e96504e12f____::_1_::dtor$1 @ 0x18009C63B (_SystemSettings--DataModel--CSingletonHelper_VPNSettingNotificationItem_-___ptr64_-_ea_18009C63B.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_8127400802f6ec3dfe9bc47348880b14____::_1_::dtor$1 @ 0x1800AC874 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--ListenerCal_ea_1800AC874.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnEventData_::_Notify__lambda_01728722814a2731128994ebfde39a22____::_1_::dtor$1 @ 0x1800AF276 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--MbnEventDat_ea_1800AF276.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ff61bba87fca5a7166198a8cf701a882____::_1_::dtor$1 @ 0x1800AF3AC (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--MbnSimPinEv_ea_1800AF3AC.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_NotifyType_::_Notify__lambda_112297224c23043c1ada6360d4a96236____::_1_::dtor$1 @ 0x1800B647D (_SystemSettings--DataModel--CSingletonHelper_enum_NotifyType_--_Notify__lambda_1122_ea_1800B647D.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_NotifyType_::_Notify__lambda_d2ffbea4fad147aeb586d1861aac41aa____::_1_::dtor$1 @ 0x1800B6596 (_SystemSettings--DataModel--CSingletonHelper_enum_NotifyType_--_Notify__lambda_d2ff_ea_1800B6596.c)
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_4aeef1e809659471406d39c58d5b0401____::_1_::dtor$1 @ 0x1800D31CE (_SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_4aeef1e80965947_ea_1800D31CE.c)
 *     ??$_Notify@V_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@Z @ 0x1800EA920 (--$_Notify@V_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     _SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_7b9a7b4e62647ac3e7d9642800add1d9____::_1_::dtor$1 @ 0x1800FCDBE (_SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_7b9a_ea_1800FCDBE.c)
 *     _SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_7249bd27f9345b8d00c2b3b69d53d2e0____::_1_::dtor$1 @ 0x18010DED3 (_SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___p_ea_18010DED3.c)
 *     _SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_0c63d286fdc934090610fff62ba6d608____::_1_::dtor$1 @ 0x18011C7F9 (_SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationDa_ea_18011C7F9.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&___ptr64_::_Notify__lambda_ff62fe7130721b1b05d9a179d224e081____::_1_::dtor$1 @ 0x1801235D5 (_SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-___ptr64_--__ea_1801235D5.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::_Notify__lambda_4db47bc4c69a1c49130deff8029c98d1____::_1_::dtor$1 @ 0x180174453 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceN_ea_180174453.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_bf50799607fb2484602f33b6d47a4c23____::_1_::dtor$1 @ 0x18018E844 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotifi_ea_18018E844.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_48b0741c175a8489380eaa400cc485c0____::_1_::dtor$1 @ 0x1801B0419 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Accoun_ea_1801B0419.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_861f822e822ba89a179ec464cb20689c____::_1_::dtor$1 @ 0x1801DA4CD (_SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_861f82_ea_1801DA4CD.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::LockedCallback::~LockedCallback(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *(RTL_SRWLOCK **)(a1 + 8);
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
