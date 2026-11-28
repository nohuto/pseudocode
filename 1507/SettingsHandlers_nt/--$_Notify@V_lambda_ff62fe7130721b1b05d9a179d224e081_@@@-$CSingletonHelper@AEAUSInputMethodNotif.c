/*
 * XREFs of ??$_Notify@V_lambda_ff62fe7130721b1b05d9a179d224e081_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ff62fe7130721b1b05d9a179d224e081_@@@Z @ 0x18012346C
 * Callers:
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x180124124 (-Notify@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180124BAC (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_ff62fe7130721b1b05d9a179d224e081_>(
        PSRWLOCK a1,
        __int64 a2)
{
  char *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 (__fastcall ***v6)(_QWORD); // r15
  const WCHAR *v7; // rax
  char *v8; // rax
  __int64 (__fastcall ***v9)(_QWORD); // [rsp+38h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v3 = 0LL;
  pv = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  SRWLock = 0LL;
  while ( (unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v9) )
  {
    v6 = v9;
    v7 = (const WCHAR *)(**v9)(v9);
    if ( CompareStringOrdinal(*(LPCWCH *)a2, -1, v7, -1, 0) == 2 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD))(*v6)[1])(v6, *(_QWORD *)(a2 + 8));
    if ( v4 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v4 + 1) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v3 = (char *)pv;
        goto LABEL_18;
      }
      v5 = v14;
      v4 = v12;
      v3 = (char *)pv;
    }
    v12 = ++v4;
    v8 = &v3[8 * v4 - 8];
    if ( v8 )
      *(_QWORD *)v8 = v6;
    a1 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    SRWLock = 0LL;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_18:
  if ( v3 )
    CoTaskMemFree(v3);
}
