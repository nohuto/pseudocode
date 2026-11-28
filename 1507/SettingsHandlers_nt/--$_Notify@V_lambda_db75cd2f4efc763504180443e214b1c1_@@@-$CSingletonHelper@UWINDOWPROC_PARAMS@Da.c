/*
 * XREFs of ??$_Notify@V_lambda_db75cd2f4efc763504180443e214b1c1_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db75cd2f4efc763504180443e214b1c1_@@@Z @ 0x1801996A4
 * Callers:
 *     ?s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18019A290 (-s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18019A330 (-s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180177784 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_db75cd2f4efc763504180443e214b1c1_>(
        __int64 a1,
        _OWORD **a2)
{
  __int64 v2; // rsi
  char *v3; // rdi
  __int64 v4; // r14
  __int64 v6; // r12
  RTL_SRWLOCK *v7; // r15
  __int128 v8; // xmm1
  void (__fastcall **Ptr)(RTL_SRWLOCK *, _OWORD *); // rax
  void *v10; // r8
  RTL_SRWLOCK **v11; // rax
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  _OWORD v18[2]; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v4 = 0LL;
  SRWLock = 0LL;
  v6 = a1;
  pv = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  while ( SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_GetAndLockNextNotificationCallback(
            a1,
            &pv,
            &v12) )
  {
    v7 = v12;
    v8 = (*a2)[1];
    Ptr = (void (__fastcall **)(RTL_SRWLOCK *, _OWORD *))v12->Ptr;
    v18[0] = **a2;
    v18[1] = v8;
    Ptr[1](v12, v18);
    if ( v2 == v4 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v2 + 1,
                  v10) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v3 = (char *)pv;
        goto LABEL_16;
      }
      v4 = v17;
      v2 = v15;
      v3 = (char *)pv;
    }
    v15 = ++v2;
    v11 = (RTL_SRWLOCK **)&v3[8 * v2 - 8];
    if ( v11 )
      *v11 = v7;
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
