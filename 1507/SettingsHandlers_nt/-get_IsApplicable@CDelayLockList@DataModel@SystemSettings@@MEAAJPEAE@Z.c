/*
 * XREFs of ?get_IsApplicable@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801D9C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180087C40 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D602C (--$Start@$$$V@DelayLockListGetIsApplicable@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801D65A8 (-CanDeviceSleep@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsApplicable(
        SystemSettings::DataModel::CDelayLockList *this,
        bool *a2)
{
  SystemSettings::DataModel::CMachineLockSingleton *v3; // rcx
  bool CanDeviceSleep; // bl
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetIsApplicable *)v6,
    (char)a2);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  CanDeviceSleep = 0;
  if ( !byte_180375255 )
    CanDeviceSleep = SystemSettings::DataModel::CMachineLockSingleton::CanDeviceSleep(v3);
  *a2 = CanDeviceSleep;
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v6, 0);
  v6[0] = &SignInOptionsPageTelemetry::DelayLockListGetIsApplicable::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v6);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v6);
  return 0LL;
}
