/*
 * XREFs of ??$_Notify@V_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@Z @ 0x1800EA920
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800EB100 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EB580 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18005C380 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ??0LockedCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D3770 (--0LockedCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x1800ED588 (--0-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-$.c)
 *     ??1LockedCallback@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801104E0 (--1LockedCallback@-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataMode.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x180165D80 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_>(
        __int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-8h]

  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>(&v7);
  while ( 1 )
  {
    SystemSettings::DataModel::CSingletonHelper<bool>::LockedCallback::LockedCallback((__int64)v6);
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, &v7, v6) )
      break;
    v2 = v6[0];
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6[0] + 8LL))(v6[0], 0LL);
    v3 = v8;
    if ( v8 == v9 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &v7,
                  v8 + 1) < 0 )
        break;
      v3 = v8;
    }
    v8 = v3 + 1;
    v4 = (_QWORD *)(v7 - 8 + 8 * (v3 + 1));
    if ( v4 )
      *v4 = v2;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::LockedCallback::~LockedCallback(v6);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::LockedCallback::~LockedCallback(v6);
  return CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>(&v7);
}
