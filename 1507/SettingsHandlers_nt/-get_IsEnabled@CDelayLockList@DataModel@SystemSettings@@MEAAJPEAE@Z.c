/*
 * XREFs of ?get_IsEnabled@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801D9D10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180087C40 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Start@$$$V@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D604C (--$Start@$$$V@DelayLockListGetIsEnabled@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?_IsInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D9878 (-_IsInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDelayLockList::get_IsEnabled(RTL_SRWLOCK *this, bool *a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListGetIsEnabled *)v5,
    (char)a2);
  *a2 = 0;
  if ( SystemSettings::DataModel::CDelayLockList::_IsInitialized(this) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( unk_180374EE9 )
      *a2 = this[34].Ptr != 0LL;
    else
      *a2 = LODWORD(this[40].Ptr) == 0;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v5, 0);
  v5[0] = &SignInOptionsPageTelemetry::DelayLockListGetIsEnabled::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v5);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v5);
  return 0LL;
}
