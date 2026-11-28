/*
 * XREFs of ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180111C00
 * Callers:
 *     ?DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F31C0 (-DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAX.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180111018 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801128F4 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180116038 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18020CE78 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18020CED8 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18020CF04 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageLogicSingleton::EnumerateInstalledLanguages(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel *Value; // rdi
  unsigned int v3; // ecx
  int LanguageFromUserLanguageList; // esi
  CLanguagesHubData *v5; // r13
  __int64 v6; // r15
  PVOID *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdx
  int v10; // r14d
  __int64 v11; // r12
  CLanguageLogicSingleton *v12; // rcx
  unsigned __int16 **v13; // r8
  CLanguageLogicSingleton *v14; // rcx
  int v15; // r9d
  unsigned int v16; // edx
  __int64 v17; // r12
  unsigned __int16 *v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  CLanguagesHubData *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v24[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  SystemSettings::DataModel *v27[3]; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v29; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+C0h] [rbp-40h]
  _BYTE v33[4320]; // [rsp+D0h] [rbp-30h] BYREF
  size_t v34[32]; // [rsp+11B0h] [rbp+10B0h] BYREF
  unsigned __int16 v35[256]; // [rsp+12B0h] [rbp+11B0h] BYREF

  v27[1] = (SystemSettings::DataModel *)-2LL;
  v22 = a2;
  Value = (SystemSettings::DataModel *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v20) = -1;
  if ( !Value )
  {
    Value = (SystemSettings::DataModel *)&TlsValue;
    TlsValue = 0;
    LODWORD(v20) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v27[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_LanguageLogicSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        &asc_1802E7410[479LL - v3],
        &g_LanguageLogicSingleton);
  }
  v21 = 0LL;
  LanguageFromUserLanguageList = CLanguagesHubData::CreateInstance(&v21);
  v5 = v21;
  if ( LanguageFromUserLanguageList < 0 )
    goto LABEL_30;
  v6 = (__int64)(*((_QWORD *)v21 + 1) - *(_QWORD *)v21) >> 5;
  LanguageFromUserLanguageList = 0;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v8 = 5 * (*(_DWORD *)Value + 1);
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v19) = (__int64)(*((_QWORD *)v21 + 1) - *(_QWORD *)v21) >> 5;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v9],
      v19);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v10 = 0;
  if ( (int)v6 > 0 )
  {
    v11 = v22;
    do
    {
      if ( LanguageFromUserLanguageList < 0 )
        break;
      LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                       v5,
                                       v10,
                                       (struct LANGITEMTYPE *)v33);
      if ( LanguageFromUserLanguageList >= 0 )
      {
        LanguageFromUserLanguageList = CLanguagesHubData::GetBcp47Tag(v5, v10, (unsigned __int16 *)v34);
        if ( LanguageFromUserLanguageList >= 0 )
        {
          LanguageFromUserLanguageList = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                                           v12,
                                           (const unsigned __int16 *)v34,
                                           (enum DISPLAY_LANGUAGE_STATE *)&v22,
                                           (const unsigned __int16 **)v27);
          if ( LanguageFromUserLanguageList >= 0 )
          {
            *(_QWORD *)v24 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
            v25 = -1LL;
            v26 = -1LL;
            LanguageFromUserLanguageList = SystemSettings::DataModel::GetResourceStringById(
                                             v27[0],
                                             (STRSAFE_LPWSTR *)v24,
                                             v13);
            if ( LanguageFromUserLanguageList >= 0 )
            {
              if ( !v10 )
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&lpString2,
                  v34,
                  0xFFFFFFFFFFFFFFFFuLL);
              memset_0(v35, 0, sizeof(v35));
              LanguageFromUserLanguageList = CLanguageLogicSingleton::_CreateNativeName(
                                               v14,
                                               (struct LANGITEMTYPE *)v33,
                                               (const unsigned __int16 *)v34,
                                               v15,
                                               v35);
              if ( LanguageFromUserLanguageList >= 0 )
              {
                memset_0(&v28, 0, 0x48uLL);
                v28 = 1;
                v29 = (unsigned __int16 *)v34;
                v30 = v35;
                v32 = v22;
                v31 = *(_QWORD *)v24;
                (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 8LL))(v11, &v28);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
          }
        }
      }
      ++v10;
    }
    while ( v10 < (int)v6 );
LABEL_30:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v16 = 5 * *(_DWORD *)Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0xCu,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v17],
      &g_LanguageLogicSingleton,
      LanguageFromUserLanguageList,
      v20);
  }
  v21 = 0LL;
  if ( v5 )
    CLanguagesHubData::`scalar deleting destructor'(v5);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v20);
  return (unsigned int)LanguageFromUserLanguageList;
}
