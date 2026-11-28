/*
 * XREFs of ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801A5D1C
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AA0B0 (-DoGetValueAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AA880 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AAA10 (-DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEA.c)
 *     ?Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801ACD50 (-Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801ACF00 (-Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801AD0A0 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?NotifyProgressForFeature@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAXPEBGHPEAH@Z @ 0x1801AD2B8 (-NotifyProgressForFeature@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAXPEBGHPE.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801AD580 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ?DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSession@@H@Z @ 0x1801AE2F0 (-DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSes.c)
 *     ?Terminate@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJXZ @ 0x1801AE910 (-Terminate@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180177784 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
        __int64 a1,
        _OWORD **a2)
{
  __int64 v2; // rsi
  char *v3; // rdi
  __int64 v4; // r14
  __int64 v6; // r15
  _OWORD *v7; // rax
  RTL_SRWLOCK *v8; // r12
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  void (__fastcall **Ptr)(RTL_SRWLOCK *, _OWORD *); // rax
  void *v14; // r8
  RTL_SRWLOCK **v15; // rax
  RTL_SRWLOCK *v16; // [rsp+28h] [rbp-59h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-51h]
  LPVOID pv; // [rsp+38h] [rbp-49h] BYREF
  __int64 v19; // [rsp+40h] [rbp-41h]
  __int64 v20; // [rsp+48h] [rbp-39h]
  __int64 v21; // [rsp+50h] [rbp-31h]
  _OWORD v22[5]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+27h]

  v2 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  SRWLock = 0LL;
  v6 = a1;
  pv = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  while ( SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_GetAndLockNextNotificationCallback(
            a1,
            &pv,
            &v16) )
  {
    v7 = *a2;
    v8 = v16;
    v9 = (*a2)[1];
    v22[0] = **a2;
    v10 = v7[2];
    v22[1] = v9;
    v11 = v7[3];
    v22[2] = v10;
    v12 = v7[4];
    v22[3] = v11;
    *(_QWORD *)&v11 = *((_QWORD *)v7 + 10);
    Ptr = (void (__fastcall **)(RTL_SRWLOCK *, _OWORD *))v16->Ptr;
    v22[4] = v12;
    v23 = v11;
    Ptr[1](v16, v22);
    if ( v2 == v4 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v2 + 1,
                  v14) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v3 = (char *)pv;
        goto LABEL_16;
      }
      v4 = v21;
      v2 = v19;
      v3 = (char *)pv;
    }
    v19 = ++v2;
    v15 = (RTL_SRWLOCK **)&v3[8 * v2 - 8];
    if ( v15 )
      *v15 = v8;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
    a1 = v6;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_16:
  if ( v3 )
    CoTaskMemFree(v3);
}
