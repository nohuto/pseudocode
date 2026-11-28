/*
 * XREFs of ?GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18011D3D0
 * Callers:
 *     ?GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ @ 0x18013D050 (-GetDownloadSize@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA_KXZ.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180119378 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?GetActualDownloadSizeForFeatures@@YA_KAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18011D0D0 (-GetActualDownloadSizeForFeatures@@YA_KAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18011D298 (-GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VCbsLanguageFeature@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 ActualDownloadSizeForFeatures; // rbx
  __int64 v9[4]; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_180373018, &v10);
  LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes((__int64)&qword_180373028, v9, a2, a3);
  if ( v9[0] == v9[1] )
    ActualDownloadSizeForFeatures = 0LL;
  else
    ActualDownloadSizeForFeatures = GetActualDownloadSizeForFeatures(v9, v5, v6);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v9);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v10);
  return ActualDownloadSizeForFeatures;
}
