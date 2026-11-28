/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AA0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18001F250 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006375C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800F09B0 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801A5D1C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A89AC (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801AB62C (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this)
{
  _DWORD *Value; // rsi
  unsigned int v3; // ecx
  __int64 (__fastcall ***v4)(LPVOID, GUID *, IUnknown **); // rdi
  int v5; // r14d
  IUnknown *v6; // rdi
  _DWORD *v7; // rcx
  int v8; // r12d
  char v9; // r14
  __int64 v10; // rdi
  unsigned int (__fastcall ***v11)(_QWORD, GUID *, _OWORD **); // rdi
  _OWORD *v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  int v16; // ebx
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  unsigned __int16 **v20; // r8
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // r15
  DWORD dwImpLevel[2]; // [rsp+30h] [rbp-D8h]
  int v26; // [rsp+48h] [rbp-C0h]
  unsigned int (__fastcall ***v27)(_QWORD, GUID *, _OWORD **); // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v28[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  __int64 v30; // [rsp+68h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  _OWORD *v32; // [rsp+78h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-88h] BYREF
  int v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 v35; // [rsp+90h] [rbp-78h] BYREF
  __int64 v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A8h] [rbp-60h] BYREF
  IUnknown *pProxy; // [rsp+B0h] [rbp-58h] BYREF
  ULONGLONG ull; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v41; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  DWORD v44; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD TlsValue[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v47; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v48; // [rsp+108h] [rbp+0h]
  __int128 v49; // [rsp+118h] [rbp+10h]
  __int128 v50; // [rsp+128h] [rbp+20h]
  __int128 v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+148h] [rbp+40h]
  _OWORD v53[5]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v54; // [rsp+1A8h] [rbp+A0h]
  WCHAR pszBuf[264]; // [rsp+1B8h] [rbp+B0h] BYREF

  v44 = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v44 = __g_tracingTlsSlot;
    Value = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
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
        0x13u,
        &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
        &asc_1802FD560[479LL - v3],
        (char *)this - 32);
  }
  v45 = 0LL;
  ppv = 0LL;
  pProxy = 0LL;
  v34 = 0;
  ull = 0LL;
  memset_0(&v47, 0, 0x58uLL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoCreateInstance(&CLSID_CbsSession, 0LL, 0x15u, &GUID_75207391_23f2_4396_85f0_8fdb879ed0ed, &ppv);
  v4 = (__int64 (__fastcall ***)(LPVOID, GUID *, IUnknown **))ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  v5 = (**v4)(v4, &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22, &pProxy);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           L"SystemSettings",
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      CoSetProxyBlanket(
        pProxy,
        0xFFFFFFFF,
        0xFFFFFFFF,
        (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
        5u,
        3u,
        (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
        0);
      v6 = pProxy;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      ((void (__fastcall *)(IUnknown *, __int64, _QWORD))v6->__vftable[6].QueryInterface)(v6, 1LL, 0LL);
      v7 = (_DWORD *)*((_QWORD *)this + 23);
      if ( v7 )
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v7);
    }
  }
  if ( !v5 )
  {
    v8 = DWORD1(v47);
    do
    {
      v27 = 0LL;
      v9 = 0;
      v10 = v45;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v26 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int (__fastcall ****)(_QWORD, GUID *, _OWORD **), char *))(*(_QWORD *)v10 + 24LL))(
              v10,
              1LL,
              &v27,
              (char *)&ull + 4);
      if ( !HIDWORD(ull) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        break;
      }
      ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), int *))(*v27)[19])(v27, &v38);
      v32 = 0LL;
      v11 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      if ( !(**v11)(v11, &GUID_80255a37_11ed_4b44_a388_87fe71de6306, &v32) && (unsigned int)(v38 - 6) <= 1 )
      {
        DWORD2(v51) = 1;
        v31 = 0LL;
        v12 = v32;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        if ( (*(unsigned int (__fastcall **)(_OWORD *, const wchar_t *, __int64 *))(*(_QWORD *)v12 + 64LL))(
               v12,
               L"OptionalFeatures\\SettingsPageOptions",
               &v31) )
        {
          v9 = 1;
        }
        else
        {
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0LL;
          v13 = v31;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          v36 = -1LL;
          v37 = -1LL;
          if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  0LL,
                  0LL,
                  L"manageFeatureSettings",
                  &v35) )
          {
            *(_QWORD *)&v51 = v35;
            DWORD2(v51) = 0;
          }
          v14 = v31;
          v41 = 0LL;
          v42 = 0LL;
          v43 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
          v42 = -1LL;
          v43 = -1LL;
          if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, const WCHAR **))(*(_QWORD *)v14 + 24LL))(
                  v14,
                  0LL,
                  0LL,
                  L"featureType",
                  &v41) )
          {
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
                   &v41,
                   (const WCHAR *)L"language") )
            {
              v8 = 1;
            }
            DWORD1(v47) = v8;
          }
          v15 = v31;
          *(_QWORD *)v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          v29 = -1LL;
          v30 = -1LL;
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, unsigned __int16 *))(*(_QWORD *)v15 + 24LL))(
                 v15,
                 0LL,
                 0LL,
                 L"Visibility",
                 v28)
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 (const WCHAR **)v28,
                 (const WCHAR *)L"hidden",
                 -1) != 2 )
          {
            v9 = 1;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v16 = v26;
        if ( v9 != 1 || v26 )
          goto LABEL_36;
        v41 = 0LL;
        v42 = 0LL;
        v43 = 0LL;
        *(_QWORD *)v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        v17 = (__int64)v27;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
        v42 = -1LL;
        v43 = -1LL;
        (*(void (__fastcall **)(__int64, __int64, const WCHAR **))(*(_QWORD *)v17 + 32LL))(v17, 2LL, &v41);
        v18 = (__int64)v27;
        *((_QWORD *)&v47 + 1) = v41;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v36 = -1LL;
        v37 = -1LL;
        (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, 35LL, &v35);
        *(_QWORD *)&v49 = v35;
        if ( v38 == 6 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          v29 = -1LL;
          v30 = -1LL;
          SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Restart_Needed",
            (STRSAFE_LPWSTR *)v28,
            v20);
        }
        else
        {
          v19 = (__int64)v27;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          v29 = -1LL;
          v30 = -1LL;
          (*(void (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v19 + 32LL))(v19, 3LL, v28);
        }
        *(_QWORD *)&v48 = *(_QWORD *)v28;
        ((void (__fastcall *)(unsigned int (__fastcall ***)(_QWORD, GUID *, _OWORD **), ULONGLONG *))(*v27)[18])(
          v27,
          &ull);
        StrFormatByteSizeEx((unsigned int)ull, 2, pszBuf, 0x104u);
        *((_QWORD *)&v50 + 1) = pszBuf;
        v26 = SystemSettings::DataModel::COptionalFeaturesCollectionSetting::AddOptionalFeatureToCollection(
                (SystemSettings::DataModel::COptionalFeaturesCollectionSetting *)((char *)this - 32),
                (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)&v47);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      }
      v16 = v26;
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    while ( !v16 );
  }
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
    *((_QWORD *)this + 23),
    &v34);
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( v34 )
    *((_BYTE *)Current + 241) = 0;
  else
    *((_BYTE *)Current + 242) = 1;
  v53[1] = v48;
  v53[3] = v50;
  LODWORD(v47) = 5;
  v53[0] = v47;
  v53[2] = v49;
  v53[4] = v51;
  v54 = v52;
  v22 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  v32 = v53;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
    (__int64)v22 + 40,
    &v32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    dwImpLevel[0] = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
      &asc_1802FD560[v24],
      (char *)this - 32,
      *(_QWORD *)dwImpLevel);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v44);
}
