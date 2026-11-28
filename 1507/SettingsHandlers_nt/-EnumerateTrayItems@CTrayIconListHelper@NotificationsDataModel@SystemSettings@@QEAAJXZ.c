/*
 * XREFs of ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DB194
 * Callers:
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800DB090 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800DB278 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     ??$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@Z @ 0x1800DD650 (--$_Notify@V_lambda_c4f85b04be7852a46fc93417cfa6abf6_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  __int64 v1; // r14
  unsigned int v2; // ebp
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+18h] BYREF

  v1 = qword_180372048;
  v2 = 0;
  if ( *(_QWORD *)(qword_180372048 + 48) )
  {
    v4 = 0LL;
    while ( 1 )
    {
      v10 = 0LL;
      v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             v1 + 40,
             v4,
             &v10);
      v6 = v5;
      if ( v5 < 0 )
        break;
      v7 = v10;
      v11 = &v10;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_c4f85b04be7852a46fc93417cfa6abf6_>(
        this,
        &v11);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      v4 = ++v2;
      if ( (unsigned __int64)v2 >= *(_QWORD *)(v1 + 48) )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      369LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v6;
  }
  else
  {
LABEL_7:
    byte_180372051 = 1;
    return 0LL;
  }
}
