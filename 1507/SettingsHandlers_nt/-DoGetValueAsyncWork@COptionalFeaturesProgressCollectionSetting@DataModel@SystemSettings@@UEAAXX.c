/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AAFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??4?$ComPtr@V?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18004BF90 (--4-$ComPtr@V-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801AB62C (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801AD580 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this)
{
  __int64 v1; // rbx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  _DWORD *v3; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v4; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rsi
  __int64 v6; // rsi
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v8 = 0;
  v7 = 0LL;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = operator new(0x10uLL);
    if ( v3 )
    {
      v3[2] = 1;
      *(_QWORD *)v3 = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable';
    }
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
      &v7,
      (__int64)v3);
    v4 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v1 = v7;
    (*(void (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, __int64, __int64 *))(*(_QWORD *)AdminHelper
                                                                                               + 40LL))(
      AdminHelper,
      16LL,
      v7,
      &v10);
    while ( 1 )
    {
      v6 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(
             v6,
             1LL,
             &v9,
             &v8)
        || !v8 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v1 + 24LL))(v1, v9, 16LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
