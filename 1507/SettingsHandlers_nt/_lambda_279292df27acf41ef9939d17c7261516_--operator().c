/*
 * XREFs of _lambda_279292df27acf41ef9939d17c7261516_::operator() @ 0x18013CD98
 * Callers:
 *     ??$ResultFromException@V_lambda_279292df27acf41ef9939d17c7261516_@@@wil@@YAJ$$QEAV_lambda_279292df27acf41ef9939d17c7261516_@@@Z @ 0x18013CA4C (--$ResultFromException@V_lambda_279292df27acf41ef9939d17c7261516_@@@wil@@YAJ$$QEAV_lambda_279292.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180119378 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18011D298 (-GetBestMatchFeaturesForTypes@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VCbsLanguageFeature@@V-.c)
 *     ?RequestFeaturesInstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180212758 (-RequestFeaturesInstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_279292df27acf41ef9939d17c7261516_::operator()(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  _QWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1 + 304LL;
  v3 = *a1 + 240LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_180373018, &v7);
  if ( (_DWORD)qword_180373020 == 2 )
  {
    LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes((__int64)&qword_180373028, v6, v3, v2);
    RequestFeaturesInstallation(v6);
    std::vector<CbsLanguageFeature>::_Tidy((__int64)v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v7);
  LOBYTE(v4) = (_BYTE)v7;
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, v4);
}
