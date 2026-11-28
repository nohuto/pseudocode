/*
 * XREFs of ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800B7208
 * Callers:
 *     ??$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageActionHandler@DataModel@SystemSettings@@@12@AEBW4DisplayPageActionId@DataModel@SystemSettings@@@Z @ 0x1800B5434 (--$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Detail.c)
 * Callees:
 *     ??0CData@CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@23@@Z @ 0x180008C60 (--0CData@CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@23@@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800B9E20 (-AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?Register@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C09B4 (-Register@-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::CDisplayPageActionHandler(__int64 a1, int a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // r9
  CDisplayDataSingleton *v7; // rcx
  bool v8; // zf
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+18h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)a1);
  *(_QWORD *)(a1 + 192) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 208) = a1 + 200;
  *(_QWORD *)(a1 + 200) = a1 + 200;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CDisplayPageActionHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_QWORD *)(a1 + 192) = &SystemSettings::DataModel::CDisplayPageActionHandler::`vftable';
  SystemSettings::DataModel::CDisplayPageActionHandler::CData::CData(a1 + 224, a2);
  v4 = 1;
  *(_BYTE *)(a1 + 256) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Register(v5, v6);
  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v10);
  *(_QWORD *)(a1 + 64) = a1 + 224;
  if ( a2 > 0 )
  {
    if ( a2 <= 2 )
    {
      if ( !HIBYTE(word_180371738) || !CDisplayDataSingleton::AreChangesPending(v7) )
        goto LABEL_11;
      v8 = byte_18037174A == 0;
      goto LABEL_10;
    }
    if ( a2 <= 4 )
    {
      if ( !HIBYTE(word_180371738) || !CDisplayDataSingleton::AreChangesPending(v7) )
        goto LABEL_11;
      v8 = (_BYTE)word_180371750 == 0;
LABEL_10:
      if ( v8 )
      {
LABEL_12:
        *(_BYTE *)(a1 + 256) = v4;
        goto LABEL_13;
      }
LABEL_11:
      v4 = 0;
      goto LABEL_12;
    }
  }
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v10);
  return a1;
}
