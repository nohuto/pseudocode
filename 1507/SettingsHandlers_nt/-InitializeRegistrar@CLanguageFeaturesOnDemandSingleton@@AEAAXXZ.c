/*
 * XREFs of ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18011D668
 * Callers:
 *     ??$ResultFromException@V_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@wil@@YAJ$$QEAV_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@Z @ 0x18011BC74 (--$ResultFromException@V_lambda_23f89d05df2938dcdb8856145c1b6c4e_@@@wil@@YAJ$$QEAV_lambda_23f89d.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7BE4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$ResultFromException@V_lambda_f057a6451cf0c3b95d310040418d398a_@@@wil@@YAJ$$QEAV_lambda_f057a6451cf0c3b95d310040418d398a_@@@Z @ 0x18011BCC4 (--$ResultFromException@V_lambda_f057a6451cf0c3b95d310040418d398a_@@@wil@@YAJ$$QEAV_lambda_f057a6.c)
 *     ??$Start@$$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA?AV01@XZ @ 0x18011BD10 (--$Start@$$$V@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@SA-AV0.c)
 *     ??$_Notify@V_lambda_0c63d286fdc934090610fff62ba6d608_@@@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0c63d286fdc934090610fff62ba6d608_@@@Z @ 0x18011C6C8 (--$_Notify@V_lambda_0c63d286fdc934090610fff62ba6d608_@@@-$CSingletonHelper@ULanguageFeaturesOnDe.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(RTL_SRWLOCK *this)
{
  int v2; // ebx
  char v3; // dl
  int v4; // edi
  char v5; // dl
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  RTL_SRWLOCK *v9; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h]
  __int64 v11; // [rsp+38h] [rbp-D0h]
  _QWORD v12[40]; // [rsp+48h] [rbp-C0h] BYREF

  v11 = -2LL;
  v2 = RoInitialize(1LL);
  LODWORD(v10) = v2;
  wil::srwlock::lock_exclusive(this + 21, &v9);
  if ( LODWORD(this[22].Ptr) == 1 || (unsigned int)(HIDWORD(this[22].Ptr) - 1) > 1 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
  }
  else
  {
    LODWORD(this[22].Ptr) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
    LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::Start<>(
      (struct wil::details::IFailureCallback *)v12,
      v3);
    v9 = this;
    v4 = wil::ResultFromException<_lambda_f057a6451cf0c3b95d310040418d398a_>((__int64)&v9);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v12, v4);
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Notify<_lambda_0c63d286fdc934090610fff62ba6d608_>(
      (__int64)this,
      v5);
    wil::srwlock::lock_exclusive(this + 21, &v9);
    if ( v4 < 0 || LODWORD(this[22].Ptr) != 2 )
      LODWORD(this[22].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
    v12[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
    wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v12);
    wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v12);
  }
  if ( v2 >= 0 )
    RoUninitialize(v7, v6, v8);
}
