/*
 * XREFs of ??$_Notify@V_lambda_7249bd27f9345b8d00c2b3b69d53d2e0_@@@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7249bd27f9345b8d00c2b3b69d53d2e0_@@@Z @ 0x18010DD64
 * Callers:
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x1801136D8 (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18005C380 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::_Notify<_lambda_7249bd27f9345b8d00c2b3b69d53d2e0_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r12
  char *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 (__fastcall ***v7)(_QWORD); // r14
  const WCHAR *v8; // rax
  char *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD); // [rsp+38h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v3 = a1;
  v4 = 0LL;
  pv = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  SRWLock = 0LL;
  while ( SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, &pv, &v10) )
  {
    v7 = v10;
    v8 = (const WCHAR *)(**v10)(v10);
    if ( CompareStringOrdinal(*(LPCWCH *)a2, -1, v8, -1, 0) == 2 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD))(*v7)[1])(v7, *(_QWORD *)(a2 + 8));
    if ( v5 == v6 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v5 + 1) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v4 = (char *)pv;
        goto LABEL_18;
      }
      v6 = v15;
      v5 = v13;
      v4 = (char *)pv;
    }
    v13 = ++v5;
    v9 = &v4[8 * v5 - 8];
    if ( v9 )
      *(_QWORD *)v9 = v7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
    a1 = v3;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_18:
  if ( v4 )
    CoTaskMemFree(v4);
}
