/*
 * XREFs of ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180111778
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F2F60 (-DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180116038 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x180117360 (-_GetNonEmptyLanguageName@CLanguageLogicSingleton@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x18020E2D0 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x18020E318 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18020E3AC (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x18020E424 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18020E6DC (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18020EFEC (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLanguageLogicSingleton::EnumerateAvailableLanguages(CLanguageLogicSingleton *this)
{
  int *Value; // rdi
  unsigned int v2; // ecx
  int UserLanguageList; // esi
  CAddALanguageData *v4; // rcx
  unsigned __int16 *v5; // r14
  CAddALanguageData *v6; // rbx
  __int64 v7; // r12
  int v8; // r13d
  __int64 v9; // r15
  CLanguageLogicSingleton *v10; // rcx
  int v11; // r9d
  CLanguageLogicSingleton *v12; // rcx
  int v13; // r9d
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // r15
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  int TlsValue; // [rsp+38h] [rbp-C8h] BYREF
  int *p_TlsValue; // [rsp+40h] [rbp-C0h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+48h] [rbp-B8h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v27; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v28; // [rsp+90h] [rbp-70h]
  const unsigned __int16 *NonEmptyLanguageName; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+B4h] [rbp-4Ch]
  char v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  _BYTE v34[512]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v35[512]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v36[1560]; // [rsp+4E0h] [rbp+3E0h] BYREF
  unsigned __int16 v37[86]; // [rsp+1110h] [rbp+1010h] BYREF
  char v38; // [rsp+11BCh] [rbp+10BCh]
  unsigned __int16 v39[256]; // [rsp+11C0h] [rbp+10C0h] BYREF

  v33 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * *Value;
    if ( v2 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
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
        0xFu,
        &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
        &asc_1802E7410[479LL - v2],
        &g_LanguageLogicSingleton);
  }
  memset(v25, 0, 24);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372C78, (__int64)&v23);
  v24 = xmmword_180372C30;
  UserLanguageList = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                       (__int64)v25,
                       (__int64)&xmmword_180372C30 + 8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v23);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372C50, (__int64)&v22);
  if ( UserLanguageList >= 0 )
  {
    v4 = *(&xmmword_180372BB0 + 1);
    if ( *(&xmmword_180372BB0 + 1)
      || (UserLanguageList = CAddALanguageData::CreateInstance(&xmmword_180372BB0 + 1),
          (v4 = *(&xmmword_180372BB0 + 1)) != 0LL) )
    {
      UserLanguageList = CAddALanguageData::ClearFilters(v4);
      if ( UserLanguageList >= 0 )
      {
        v5 = v25[0];
        if ( v25[0] && *v25[0] )
          UserLanguageList = StringCchCopyW((char *)*(&xmmword_180372BB0 + 1), 260LL, (char *)v25[0]);
        if ( UserLanguageList >= 0 )
        {
          UserLanguageList = CAddALanguageData::GroupLanguagesBy(*(&xmmword_180372BB0 + 1));
          if ( UserLanguageList >= 0 )
          {
            UserLanguageList = GetUserLanguageList((char *)*(&xmmword_180372BB0 + 1) + 1064);
            if ( UserLanguageList >= 0 )
            {
              v6 = *(&xmmword_180372BB0 + 1);
              v7 = (__int64)(*((_QWORD *)*(&xmmword_180372BB0 + 1) + 131) - *((_QWORD *)*(&xmmword_180372BB0 + 1) + 130)) >> 5;
              v8 = 0;
              v9 = v24;
              while ( v8 < (int)v7 && dword_180372C2C == 1 )
              {
                memset_0(v34, 0, sizeof(v34));
                memset_0(v35, 0, 0xEDEuLL);
                UserLanguageList = CAddALanguageData::GetAvailableLanguageItem(v6, v8, (struct LANGITEMTYPE *)v34);
                if ( UserLanguageList >= 0 )
                {
                  memset_0(v39, 0, sizeof(v39));
                  UserLanguageList = CLanguageLogicSingleton::_CreateNativeName(
                                       v10,
                                       (struct LANGITEMTYPE *)v34,
                                       v37,
                                       v11,
                                       v39);
                  if ( UserLanguageList >= 0 )
                  {
                    memset_0(&v26, 0, 0x48uLL);
                    v26 = 2;
                    v27 = v37;
                    v28 = v39;
                    NonEmptyLanguageName = CLanguageLogicSingleton::_GetNonEmptyLanguageName(
                                             v12,
                                             v36,
                                             (struct LANGITEMTYPE *)v34);
                    v14 = (v38 != 0) | v30;
                    v30 = v14;
                    if ( !v5 || (v15 = v13, !*v5) )
                      v15 = 0;
                    v30 = v15 | v14;
                    if ( v38
                      || !CAddALanguageData::IsLanguageOnUserLanguageList(*(&xmmword_180372BB0 + 1), v37)
                      || (v31 = 0, v38) )
                    {
                      v31 = 1;
                    }
                    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 8LL))(v9, &v26);
                  }
                }
                ++v8;
                if ( UserLanguageList < 0 )
                  break;
                v6 = *(&xmmword_180372BB0 + 1);
              }
              Value = p_TlsValue;
            }
          }
        }
      }
    }
  }
  _InterlockedDecrement(&dword_180372C2C);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v17],
      &g_LanguageLogicSingleton,
      UserLanguageList,
      v19);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)UserLanguageList;
}
