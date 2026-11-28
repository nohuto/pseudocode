/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180177784
 * Callers:
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x18002E9D4 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ??$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@Z @ 0x1800DD650 (--$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ??$_Notify@V_lambda_db75cd2f4efc763504180443e214b1c1_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db75cd2f4efc763504180443e214b1c1_@@@Z @ 0x1801996A4 (--$_Notify@V_lambda_db75cd2f4efc763504180443e214b1c1_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_938f42389b68884e86eaa31eadf660d3_@@@Z @ 0x18019F680 (--$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@-$CSingletonHelper@UPILOT_INFO@DataModel.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801A5D1C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ??$_Notify@V_lambda_861f822e822ba89a179ec464cb20689c_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_861f822e822ba89a179ec464cb20689c_@@@Z @ 0x1801DA3A0 (--$_Notify@V_lambda_861f822e822ba89a179ec464cb20689c_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800282BC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_GetAndLockNextNotificationCallback(
        __int64 a1,
        _QWORD *a2,
        RTL_SRWLOCK **a3)
{
  _QWORD *v6; // r9
  _QWORD *v7; // rax
  char v8; // di
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rbx
  RTL_SRWLOCK *v11; // rbx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+58h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, (__int64)&v14);
  v6 = (_QWORD *)(a1 + 24);
  v7 = *(_QWORD **)(a1 + 24);
  if ( v7 == (_QWORD *)(a1 + 24) )
  {
LABEL_9:
    v8 = 0;
  }
  else
  {
    v8 = 1;
    while ( 1 )
    {
      v9 = 0LL;
      v10 = (RTL_SRWLOCK *)(v7 - 1);
      if ( !a2[1] )
        break;
      while ( *(RTL_SRWLOCK **)(*a2 + 8 * v9) != v10 )
      {
        if ( (unsigned __int64)++v9 >= a2[1] )
          goto LABEL_6;
      }
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        goto LABEL_9;
    }
LABEL_6:
    *a3 = v10;
    v11 = v10 + 3;
    AcquireSRWLockShared(v11);
    SRWLock = v11;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (__int64)(a3 + 1),
      (__int64)&SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v14);
  return v8;
}
