/*
 * XREFs of ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBGPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x1801145F0
 * Callers:
 *     ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F59E0 (-GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall CLanguageLogicSingleton::UpdateAvailableLanguagesEnumerationData(
        __int64 a1,
        wchar_t *a2,
        __int64 a3)
{
  __int64 *Value; // rbx
  unsigned __int8 v6; // di
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+98h] [rbp+20h] BYREF

  TlsValue = a1;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v6 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v8],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372C78, (__int64)&v16);
  v9 = 0;
  if ( a2 && *a2 )
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&xmmword_180372C30 + 8,
           (size_t *)a2,
           0xFFFFFFFFFFFFFFFFuLL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&xmmword_180372C30 + 8);
  if ( v9 < 0 || (*(_QWORD *)&xmmword_180372C30 = a3, dword_180372C2C >= 2) )
    v6 = 0;
  else
    _InterlockedAdd(&dword_180372C2C, 1u);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_db914b83567a034cae9cea42a74ecb8c_Traceguids,
      &asc_1802E7410[v11],
      &g_LanguageLogicSingleton,
      v13,
      -2LL,
      Value);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v6;
}
