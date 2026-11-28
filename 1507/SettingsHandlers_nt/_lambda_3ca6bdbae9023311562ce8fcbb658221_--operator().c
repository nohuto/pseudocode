/*
 * XREFs of _lambda_3ca6bdbae9023311562ce8fcbb658221_::operator() @ 0x1800B8EB4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3ca6bdbae9023311562ce8fcbb658221_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C0F80 (-Run@-$CTaskWrapper@V_lambda_3ca6bdbae9023311562ce8fcbb658221_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_3ca6bdbae9023311562ce8fcbb658221_::operator()(_RTL_CRITICAL_SECTION *a1)
{
  bool v1; // bl
  _RTL_CRITICAL_SECTION *v2; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION **v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1;
  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v2);
  byte_180371794 = 1;
  v1 = HIBYTE(word_180371738) != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v2);
  if ( v1 )
  {
    LODWORD(v2) = 9;
    v3 = &v2;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)&g_DisplayDataSingleton,
      (unsigned int **)&v3);
  }
}
