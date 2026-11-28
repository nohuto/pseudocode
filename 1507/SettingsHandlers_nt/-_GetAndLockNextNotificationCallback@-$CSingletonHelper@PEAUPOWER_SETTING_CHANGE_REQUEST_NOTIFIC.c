/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18016C8F4
 * Callers:
 *     ??$_Notify@V_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@Z @ 0x18016B4C4 (--$_Notify@V_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@-$CSingletonHelper@PEAUPOWER_SETTING_CHA.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800282BC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::_GetAndLockNextNotificationCallback(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        RTL_SRWLOCK **a3)
{
  __int64 *v5; // rax
  char v6; // di
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // rbx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+58h] [rbp+20h] BYREF

  SRWLock = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180373B80, (__int64)&v12);
  v5 = (__int64 *)qword_180373B38;
  if ( (__int64 *)qword_180373B38 == &qword_180373B38 )
  {
LABEL_9:
    v6 = 0;
  }
  else
  {
    v6 = 1;
    while ( 1 )
    {
      v7 = 0LL;
      v8 = (RTL_SRWLOCK *)(v5 - 1);
      if ( !a2[1] )
        break;
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v7) != v8 )
      {
        if ( (unsigned __int64)++v7 >= a2[1] )
          goto LABEL_6;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == &qword_180373B38 )
        goto LABEL_9;
    }
LABEL_6:
    *a3 = v8;
    v9 = v8 + 3;
    AcquireSRWLockShared(v9);
    SRWLock = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (__int64)(a3 + 1),
      (__int64)&SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
  return v6;
}
