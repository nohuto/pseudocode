/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AAA10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006375C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801A5D1C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A8E10 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801AB62C (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801AD580 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this)
{
  char v2; // r15
  int *Value; // rsi
  unsigned int v4; // ecx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v6; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rdi
  __int64 v8; // rdi
  int v9; // r12d
  unsigned int (__fastcall ***v10)(_QWORD, GUID *, _OWORD **); // rdi
  _OWORD *v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  int Size; // ebx
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v17; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v18; // rax
  unsigned int v19; // edx
  __int64 v20; // r14
  unsigned int (__fastcall ***v21)(_QWORD, GUID *, _OWORD **); // [rsp+38h] [rbp-D0h] BYREF
  _OWORD *v22; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG ull; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  int v27; // [rsp+68h] [rbp-A0h] BYREF
  DWORD v28; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  int v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  int TlsValue; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  __int128 v40; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v41; // [rsp+D8h] [rbp-30h]
  __int128 v42; // [rsp+E8h] [rbp-20h]
  __int128 v43; // [rsp+F8h] [rbp-10h]
  __int128 v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+118h] [rbp+10h]
  _OWORD v46[5]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v47; // [rsp+178h] [rbp+70h]
  WCHAR pszBuf[264]; // [rsp+188h] [rbp+80h] BYREF

  v28 = -1;
  v2 = 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v28 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
        &asc_1802FD560[479LL - v4],
        (char *)this - 32);
  }
  v27 = 0;
  v30 = 0LL;
  LODWORD(ull) = 0;
  LODWORD(v29) = 0;
  memset_0(&v40, 0, 0x58uLL);
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v6 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( !(*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64 *))(*(_QWORD *)AdminHelper
                                                                                           + 24LL))(
            AdminHelper,
            &v30) )
    {
      while ( 1 )
      {
        v8 = v30;
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, _OWORD **), int *))(*(_QWORD *)v8 + 24LL))(
               v8,
               1LL,
               &v21,
               &v27);
        if ( !v27 )
          break;
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), int *))(*v21)[19])(v21, &v32);
        v22 = 0LL;
        v10 = v21;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        if ( (**v10)(v10, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v22) )
          goto LABEL_22;
        if ( (unsigned int)(v32 - 6) > 1 )
        {
          v31 = 0LL;
          v11 = v22;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          if ( (*(unsigned int (__fastcall **)(_OWORD *, const wchar_t *, __int64 *))(*(_QWORD *)v11 + 64LL))(
                 v11,
                 L"OptionalFeatures\\SettingsPageOptions",
                 &v31) )
          {
            v2 = 1;
          }
          else
          {
            v12 = v31;
            v24 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            v25 = -1LL;
            v26 = -1LL;
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   0LL,
                   0LL,
                   L"Visibility",
                   &v24)
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                   &v24,
                   (const WCHAR *)L"all",
                   -1) == 2 )
            {
              v2 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        }
        if ( v2 != 1 )
        {
LABEL_22:
          v2 = 0;
        }
        else
        {
          v13 = (__int64)v21;
          v2 = 0;
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          v38 = -1LL;
          v39 = -1LL;
          (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, 2LL, &v37);
          v14 = (__int64)v21;
          *((_QWORD *)&v40 + 1) = v37;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          (*(void (__fastcall **)(__int64, __int64, const WCHAR **))(*(_QWORD *)v14 + 32LL))(v14, 35LL, &v24);
          v15 = (__int64)v21;
          *(_QWORD *)&v42 = v24;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v34 = -1LL;
          v35 = -1LL;
          (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, 3LL, &v33);
          *(_QWORD *)&v41 = v33;
          ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), ULONGLONG *))(*v21)[17])(
            v21,
            &ull);
          StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
          *(_QWORD *)&v43 = pszBuf;
          v9 = SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::AddOptionalFeatureToCollection(
                 (SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *)((char *)this - 32),
                 (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v40);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        if ( v9 )
          goto LABEL_26;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
  }
LABEL_26:
  Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
           *((_QWORD *)this + 23),
           &v29);
  v17 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( (_DWORD)v29 )
    *((_BYTE *)v17 + 241) = 0;
  else
    *((_BYTE *)v17 + 243) = 1;
  v46[1] = v41;
  v46[3] = v43;
  LODWORD(v40) = 5;
  v46[0] = v40;
  v46[2] = v42;
  v46[4] = v44;
  v47 = v45;
  v18 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v22 = v46;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
    (__int64)v18 + 40,
    &v22);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Eu,
      &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
      &asc_1802FD560[v20],
      (char *)this - 32,
      Size);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
}
