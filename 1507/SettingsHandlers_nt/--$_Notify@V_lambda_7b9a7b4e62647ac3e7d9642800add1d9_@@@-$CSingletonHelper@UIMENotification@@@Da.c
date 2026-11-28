/*
 * XREFs of ??$_Notify@V_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@Z @ 0x1800FCC70
 * Callers:
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180100F74 (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 *     ?NotifyResult@CIMECommonLogic@@QEAAXAEAUIMENotification@@@Z @ 0x180101C08 (-NotifyResult@CIMECommonLogic@@QEAAXAEAUIMENotification@@@Z.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x180101E3C (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z @ 0x180102B50 (-SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z.c)
 *     ?SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103D90 (-SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z @ 0x180104DC8 (-SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z.c)
 *     ?_OnModeChangeKeyChanged@CCHTChangjieIMEData@@EEAAJW4CHTIME_ModeChangeKey@@@Z @ 0x18010A130 (-_OnModeChangeKeyChanged@CCHTChangjieIMEData@@EEAAJW4CHTIME_ModeChangeKey@@@Z.c)
 *     ?_OnModeChangeKeyChanged@CCHTQuickIMEData@@EEAAJW4CHTIME_ModeChangeKey@@@Z @ 0x18010A1A0 (-_OnModeChangeKeyChanged@CCHTQuickIMEData@@EEAAJW4CHTIME_ModeChangeKey@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A3A0 (-Invoke@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18005C380 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_7b9a7b4e62647ac3e7d9642800add1d9_>(
        __int64 a1,
        __int64 **a2)
{
  __int64 v3; // r12
  char *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 *v7; // rax
  __int64 v8; // r15
  char *v9; // rax
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]
  __int64 v17; // [rsp+68h] [rbp-8h]

  v3 = a1;
  v4 = 0LL;
  pv = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  SRWLock = 0LL;
  while ( SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, &pv, &v12) )
  {
    v7 = *a2;
    v10 = **a2;
    v11 = *((_DWORD *)v7 + 2);
    v8 = v12;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 8LL))(v12, &v10);
    if ( v5 == v6 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v5 + 1) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v4 = (char *)pv;
        goto LABEL_16;
      }
      v6 = v17;
      v5 = v15;
      v4 = (char *)pv;
    }
    v15 = ++v5;
    v9 = &v4[8 * v5 - 8];
    if ( v9 )
      *(_QWORD *)v9 = v8;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
    a1 = v3;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_16:
  if ( v4 )
    CoTaskMemFree(v4);
}
