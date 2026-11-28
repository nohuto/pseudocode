/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AA880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801A5D1C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801AB304 (-FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUI.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801AB62C (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801AD580 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this)
{
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v3; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rdi
  __int64 v5; // rdi
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v6; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-99h] BYREF
  _OWORD v9[5]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v10; // [rsp+80h] [rbp-39h]
  _OWORD v11[5]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v12; // [rsp+E0h] [rbp+27h]
  int v13; // [rsp+120h] [rbp+67h] BYREF
  _OWORD *v14; // [rsp+128h] [rbp+6Fh] BYREF
  struct ICbsSession *v15; // [rsp+130h] [rbp+77h] BYREF
  __int64 v16; // [rsp+138h] [rbp+7Fh] BYREF

  v16 = 0LL;
  v15 = 0LL;
  v8 = 0LL;
  memset_0(v9, 0, 0x58uLL);
  v13 = 0;
  LODWORD(v14) = 0;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    (*(void (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, _QWORD, __int64 *, __int64))(*(_QWORD *)AdminHelper + 40LL))(
      AdminHelper,
      32LL,
      0LL,
      &v16,
      v8);
    while ( 1 )
    {
      v5 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct ICbsSession **, int *))(*(_QWORD *)v5 + 24LL))(
             v5,
             1LL,
             &v15,
             &v13)
        || !v13 )
      {
        break;
      }
      SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        (SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *)((char *)this - 32),
        v15);
    }
  }
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
    *((_QWORD *)this + 23),
    &v14);
  v6 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( (_DWORD)v14 )
    *((_BYTE *)v6 + 241) = 0;
  else
    *((_BYTE *)v6 + 241) = 1;
  v11[1] = v9[1];
  v11[3] = v9[3];
  LODWORD(v9[0]) = 5;
  v11[0] = v9[0];
  v11[2] = v9[2];
  v11[4] = v9[4];
  v12 = v10;
  v7 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v14 = v11;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
    (__int64)v7 + 40,
    &v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
}
