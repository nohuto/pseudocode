/*
 * XREFs of ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800DC354
 * Callers:
 *     ?Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z @ 0x1800DB7A0 (-Notify@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@MEAAJKPEAUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800DA1CC (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$_Notify@V_lambda_ec0e68a220954d9dfae5ea0dcb931337_@@@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXAEBV_lambda_ec0e68a220954d9dfae5ea0dcb931337_@@@Z @ 0x1800DA338 (--$_Notify@V_lambda_ec0e68a220954d9dfae5ea0dcb931337_@@@-$CSingletonHelper@H@DataModel@SystemSet.c)
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800DF7BC (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::_OnNotifyItemAdded(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        struct tagNOTIFYITEM *a2)
{
  HWND v4; // rcx
  const struct tagNOTIFYITEM *v5; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v6; // rbx
  int v7; // eax
  RTL_SRWLOCK *v8; // rcx
  int v9; // esi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::NotificationsDataModel::CTrayAppInfo *v16; // [rsp+48h] [rbp+10h] BYREF
  SystemSettings::NotificationsDataModel::CTrayAppInfo **v17; // [rsp+50h] [rbp+18h] BYREF

  v4 = (HWND)*((_QWORD *)a2 + 3);
  if ( v4 && !IsWindow(v4) )
    return 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo>((__int64 *)&v16);
  v5 = a2;
  v6 = v16;
  v7 = SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(v16, v5);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v12 = *((_QWORD *)this + 6);
    if ( v12 == *((_QWORD *)this + 8) )
    {
      v9 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             (char *)this + 40,
             v12 + 1);
      if ( v9 < 0 )
      {
        v10 = (unsigned int)v9;
        v11 = 178LL;
        goto LABEL_12;
      }
    }
    v13 = (SystemSettings::NotificationsDataModel::CTrayAppInfo **)(*((_QWORD *)this + 5) + 8
                                                                                          * (*((_QWORD *)this + 6))++);
    if ( v13 )
    {
      *v13 = v6;
      if ( v6 )
        (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    if ( byte_180372051 )
    {
      LODWORD(v16) = *((_DWORD *)this + 12) - 1;
      v17 = &v16;
      SystemSettings::DataModel::CSingletonHelper<int>::_Notify<_lambda_ec0e68a220954d9dfae5ea0dcb931337_>(
        v8,
        (unsigned int **)&v17);
    }
    if ( v6 )
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
    return 0LL;
  }
  v10 = (unsigned int)v7;
  v11 = 177LL;
LABEL_12:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)v10);
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v9;
}
