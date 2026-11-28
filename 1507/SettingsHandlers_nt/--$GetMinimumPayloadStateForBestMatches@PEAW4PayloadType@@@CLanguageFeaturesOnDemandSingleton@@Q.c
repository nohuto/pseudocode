/*
 * XREFs of ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x18011B8D8
 * Callers:
 *     ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F5C30 (-GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@M.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180119378 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAW4PayloadType@@1@Z @ 0x18011B5B4 (--$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VC.c)
 *     ??$min_element@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@P6A_NAEBVCbsLanguageFeature@@0@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@V10@0P6A_NAEBVCbsLanguageFeature@@1@Z@Z @ 0x18011C8C0 (--$min_element@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@s.c)
 *     ?GetFeatureMetadata@@YA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x18011D478 (-GetFeatureMetadata@@YA-AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<enum PayloadType *>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned int v7; // ebx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp-88h] BYREF
  __int64 v10; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v12; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v13[5]; // [rsp+68h] [rbp-50h] BYREF

  v11[3] = -2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_180373018, &v9);
  LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<enum PayloadType *>(
    (__int64)&qword_180373028,
    v11,
    a2,
    a3,
    a4);
  if ( v11[0] == v11[1] )
  {
    v7 = 6;
  }
  else
  {
    std::min_element<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,bool (*)(CbsLanguageFeature const &,CbsLanguageFeature const &)>(&v10);
    GetFeatureMetadata(&v12, v10);
    v7 = v12;
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v11);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v9);
  return v7;
}
