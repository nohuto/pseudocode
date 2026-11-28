/*
 * XREFs of ??$_Notify@V_lambda_0c63d286fdc934090610fff62ba6d608_@@@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0c63d286fdc934090610fff62ba6d608_@@@Z @ 0x18011C6C8
 * Callers:
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18011D668 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18005C380 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Notify<_lambda_0c63d286fdc934090610fff62ba6d608_>(
        __int64 a1,
        char a2)
{
  __int64 v2; // r12
  char *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r14
  char *v8; // rax
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]

  v2 = a1;
  v3 = 0LL;
  pv = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  SRWLock = 0LL;
  while ( SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, &pv, &v9) )
  {
    v7 = v9;
    LOBYTE(v6) = a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v6);
    if ( v4 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v4 + 1) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v3 = (char *)pv;
        goto LABEL_16;
      }
      v5 = v14;
      v4 = v12;
      v3 = (char *)pv;
    }
    v12 = ++v4;
    v8 = &v3[8 * v4 - 8];
    if ( v8 )
      *(_QWORD *)v8 = v7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
    a1 = v2;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_16:
  if ( v3 )
    CoTaskMemFree(v3);
}
