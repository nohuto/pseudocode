/*
 * XREFs of ??$_Notify@V_lambda_112297224c23043c1ada6360d4a96236_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_112297224c23043c1ada6360d4a96236_@@@Z @ 0x1800B6340
 * Callers:
 *     ?SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z @ 0x1800C16D0 (-SetLaunchTrigger@CDisplayDataSingleton@@QEAAX_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18005C380 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x180165D80 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_112297224c23043c1ada6360d4a96236_>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD); // rsi
  const WCHAR *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int64 (__fastcall ***v8)(_QWORD); // [rsp+38h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  SRWLock = 0LL;
  while ( SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
            (__int64)&g_DisplayDataSingleton,
            &v10,
            &v8) )
  {
    v3 = v8;
    v4 = (const WCHAR *)(**v8)(v8);
    if ( CompareStringOrdinal(*(LPCWCH *)a2, -1, v4, -1, 0) == 2 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD))(*v3)[1])(v3, **(unsigned int **)(a2 + 8));
    v5 = v11;
    if ( v11 == v13 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &v10,
                  v11 + 1) < 0 )
        break;
      v5 = v11;
    }
    v11 = v5 + 1;
    v6 = (_QWORD *)(v10 - 8 + 8 * (v5 + 1));
    if ( v6 )
      *v6 = v3;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>(&v10);
}
